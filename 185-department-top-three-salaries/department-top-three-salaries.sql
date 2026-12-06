# Write your MySQL query statement below
with cte as(
    select d.name as Department, e.name as Employee ,Salary,
    Dense_rank() over (partition by d.id order by salary desc) as salary_rank
    from Employee e
    join Department d on e.departmentId=d.id
)
select Department, Employee, Salary
from cte
where salary_rank<=3; 