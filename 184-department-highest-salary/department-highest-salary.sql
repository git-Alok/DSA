-- Write your PostgreSQL query statement below
WITH T AS(
    SELECT departmentId, MAX(salary) AS sal FROM Employee 
    GROUP BY departmentId
)
SELECT d.name AS Department, e.name AS Employee, e.salary AS Salary
FROM Employee e 
JOIN 
Department d 
ON 
d.id = e.departmentId 
WHERE (e.departmentId, e.salary) IN (SELECT departmentId, sal FROM T);