-- Write your PostgreSQL query statement below
WITH T AS(
    SELECT id, visit_date, people,
     LAG(people,1) OVER() AS people2, LAG(people,2) OVER() AS people3,
     LEAD(people,1) OVER() AS people4, LEAD(people,2) OVER() AS people5
     FROM Stadium
)
SELECT id, visit_date, people 
FROM T
WHERE (people>=100 AND people2>=100 AND people3>=100) 
OR
(people>=100 AND people4>=100 AND people5>=100)
OR
(people>=100 AND people2>=100 AND people4>=100);
