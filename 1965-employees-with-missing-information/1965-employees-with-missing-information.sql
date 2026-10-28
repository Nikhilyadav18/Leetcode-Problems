/* Write your T-SQL query statement below */
SELECT coalesce(E.employee_id,S.employee_id) as employee_id 
   FROM Employees as E 
   FULL OUTER JOIN Salaries as  S 
   ON E.employee_id  = S.employee_id
   where E.name is null or S.Salary is null
   order by employee_id ;