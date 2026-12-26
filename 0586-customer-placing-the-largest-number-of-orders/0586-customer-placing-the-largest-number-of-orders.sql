with cte as(
select customer_number, count(*) as count_all
from orders
group by customer_number
)

select top 1 customer_number
from cte 
order by count_all desc