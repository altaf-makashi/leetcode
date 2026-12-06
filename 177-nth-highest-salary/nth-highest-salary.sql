CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
        with cte AS (
            select salary,
            Dense_rank() over(order by salary desc)as salary_rank
            from Employee
        )
        select distinct(salary) from cte
        where salary_rank=N
  );
END