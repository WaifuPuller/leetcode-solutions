-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
SELECT
    sell_date,
    COUNT(DISTINCT product) AS num_sold,
    GROUP_CONCAT(DISTINCT product) AS products
FROM Activities
GROUP BY sell_date
ORDER BY sell_date;
