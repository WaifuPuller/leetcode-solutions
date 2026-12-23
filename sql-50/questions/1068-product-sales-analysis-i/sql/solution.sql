-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
# Write your MySQL query statement below
SELECT product_name, year, price
FROM Sales
JOIN Product USING (product_id);
