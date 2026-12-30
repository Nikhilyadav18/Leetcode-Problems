/* Write your T-SQL query statement below */
with cte as (select
     T.request_at,
     sum(case 
     when T.status in ('cancelled_by_client' , 'cancelled_by_driver' ) then 1 
     else 0 
     end) as cancelled_rides,
     count(T.status) as day_total_rides
from Trips T 
left join Users Uc on Uc.users_id = T.client_id 
left join Users Ud on Ud.users_id = T.driver_id
where T.request_at between '2013-10-01' and '2013-10-03'
and Uc.banned  = 'No' and Ud.banned = 'No'
group by T.request_at)

select 
     request_at as 'Day',
     round(((cancelled_rides*1.0)/day_total_rides),2) as 'Cancellation Rate'
from cte;