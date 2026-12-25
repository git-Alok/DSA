-- Write your PostgreSQL query statement below
WITH T AS(
    SELECT  id , name, departmentId  , salary,  MAX(salary) OVER(PARTITION BY departmentId) AS max_salary FROM Employee
)
SELECT d.name AS Department, t.name AS Employee, t.salary 
FROM T AS t
JOIN 
Department d
ON t.departmentId = d.id 
WHERE 
t.salary = t.max_salary;

