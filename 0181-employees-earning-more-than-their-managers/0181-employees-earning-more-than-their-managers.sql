# Write your MySQL query statement below
select E.name as Employee from employee as E
left join employee as M on E.managerId = M.id
where E.salary > M.salary;