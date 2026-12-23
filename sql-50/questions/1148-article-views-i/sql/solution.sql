-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
# Write your MySQL query statement below
SELECT DISTINCT author_id AS id
FROM Views
WHERE author_id = viewer_id
ORDER BY 1;
