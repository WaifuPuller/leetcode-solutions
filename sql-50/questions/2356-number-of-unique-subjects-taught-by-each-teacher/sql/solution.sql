-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
# Write your MySQL query statement below
SELECT teacher_id, COUNT(DISTINCT subject_id) AS cnt
FROM Teacher
GROUP BY 1;
