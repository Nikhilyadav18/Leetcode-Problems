/* Write your T-SQL query statement below */
with cte as (select 
player_id , 
event_date,
min(event_date) over(partition by player_id) as first_login 
 from Activity )

 select distinct player_id , event_date as first_login from cte 
 where event_date = first_login;