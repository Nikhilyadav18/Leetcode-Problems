/* Write your T-SQL query statement below */
with first as (
    select * , min(year) over(partition by product_id) as first_year from Sales
)
select product_id , first_year , quantity , price 
from first where first_year = year;