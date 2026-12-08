# Write your MySQL query statement below

select firstName ,lastName ,city , state
From Person as p
LEFT JOIN Address as A
ON p.personId=A.personId
;