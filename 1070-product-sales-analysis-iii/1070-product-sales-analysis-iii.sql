/* Write your T-SQL query statement below */
with cte as (
select 
      * , 
      min(year) over(partition by product_id order by year) as first_year
from sales)
select 
      product_id,
      first_year,
      quantity,
      price 
from cte 
where year = first_year;