/* Write your PL/SQL query statement below */
select 
d.name as department ,e.name as employee,e.salary from 
employee e join department d  on e.departmentid=d.id
where(d.id,e.salary) in (select departmentid,max(salary) from employee group by departmentid);
 