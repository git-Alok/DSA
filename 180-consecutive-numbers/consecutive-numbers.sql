-- Write your PostgreSQL query statement below
WITH T AS(
SELECT id, num, LEAD(num,1) OVER()  AS num2, LEAD(num,2) OVER() AS num3 
FROM Logs
)
SELECT DISTINCT num AS ConsecutiveNums FROM T
WHERE num = num2 AND num = num3;