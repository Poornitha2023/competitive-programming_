/* Write your PL/SQL query statement below */
select c.name as Customers from 
Customers c left join Orders O 
ON
c.id=O.customerid  where customerId is NULL;