-- Write your PostgreSQL query statement below
WITH T AS(
SELECT person_id, person_name, weight, turn, 
SUM(weight) OVER(ORDER BY turn RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW) AS s FROM Queue )
SELECT person_name FROM T
WHERE s IN (SELECT MAX(s) AS s FROM T WHERE s<=1000 );