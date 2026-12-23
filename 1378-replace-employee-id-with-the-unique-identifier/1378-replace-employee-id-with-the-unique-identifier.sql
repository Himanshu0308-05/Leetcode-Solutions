# Write your MySQL query statement below
select e.name,u.unique_id 
from  employeeuni as u 
right join employees as e
on e.id = u.id;