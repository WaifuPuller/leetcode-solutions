-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
SELECT
    user_id,
    CONCAT(
        UPPER(LEFT(name, 1)),
        LOWER(SUBSTRING(name, 2, CHAR_LENGTH(name)))
    ) AS name
FROM
    users
ORDER BY
    user_id;
