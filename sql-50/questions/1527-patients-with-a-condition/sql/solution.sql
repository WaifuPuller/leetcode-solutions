-- Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
SELECT
    patient_id,
    patient_name,
    conditions
FROM patients
WHERE conditions LIKE 'DIAB1%' OR conditions LIKE '% DIAB1%';
