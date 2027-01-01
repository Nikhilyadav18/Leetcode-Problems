/* Write your T-SQL query statement below */
with cte as (select 
      D.name as Department ,
      E.name as Employee ,
      E.salary  as Salary ,
      max(salary) over(partition by D.name) as max_salary
from Department D 
left join Employee as E on E.departmentId = D.id)

select 
      Department,
      Employee ,
      Salary
from cte where Salary = max_salary;
