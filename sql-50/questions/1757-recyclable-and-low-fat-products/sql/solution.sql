-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
SELECT product_id
FROM Products
WHERE low_fats = 'Y' AND recyclable = 'Y';
