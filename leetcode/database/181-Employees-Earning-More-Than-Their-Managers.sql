/* Write your PL/SQL query statement below */
select e.name as Employee from Employee e left join employee p on e.managerId=p.id where e.salary>p.salary;
