-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
# Write your MySQL query statement below
SELECT customer_id, COUNT(1) AS count_no_trans
FROM Visits
LEFT JOIN Transactions USING (visit_id)
WHERE amount IS NULL
GROUP BY 1;
