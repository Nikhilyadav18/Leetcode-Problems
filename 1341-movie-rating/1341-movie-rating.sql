# Write your MySQL query statement below
with cte as (select M.title  ,U.name , MR.rating , date_format(MR.created_at,"%m-%y") as d
from MovieRating MR  
left join Movies M on MR.movie_id = M.movie_id 
left join Users U on U.user_id = MR.user_id),

users as ( select name   from cte
order by count(rating) over(partition by name) desc , name limit 1 ),

movie as (select title from cte 
where d = '02-20'
order by avg(rating) over(partition by title) desc , title limit 1)

select name as results from users 
union all
select title from movie
