-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
SELECT MAX(num) AS num
FROM (
    SELECT num
    FROM MyNumbers
    GROUP BY num
    HAVING COUNT(*) = 1
) AS singles;
