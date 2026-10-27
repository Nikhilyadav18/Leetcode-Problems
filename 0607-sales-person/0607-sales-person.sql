# Write your MySQL query statement below
with cte as (select SP.name   from Orders as O 
left join SalesPerson SP on SP.sales_id = O.sales_id
left join Company as C on O.com_id = C.com_id
where C.name = 'RED')

select name from SalesPerson where name not in (select * from cte);