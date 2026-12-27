# Write your MySQL query statement below
select d.name as department, e.name as Employee , e.salary 
from Employee e
join Department d
on e.departmentId = d.id
where e.salary  = (
    select max(e2.salary) from Employee e2 where e2.departmentId = e.departmentId
);