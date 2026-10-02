# Write your MySQL query statement below
with cte as (
    select id ,
           num , 
           lead(num) over(order by id ) as f_n , 
           lead(num,2) over(order by id) as s_n 
    from Logs )
select  distinct num as ConsecutiveNums from cte where num = f_n and f_n= s_n ; 