-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
# Write your MySQL query statement below
SELECT user_id, COUNT(1) AS followers_count
FROM Followers
GROUP BY 1
ORDER BY 1;
