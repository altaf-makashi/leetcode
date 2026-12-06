# Write your MySQL query statement below
select c.name as Customers From Customers c
left join Orders o on c.id=o.customerId
where o.id is null;