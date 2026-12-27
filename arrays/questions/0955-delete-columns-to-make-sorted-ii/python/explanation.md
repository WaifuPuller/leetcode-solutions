# Python walkthrough

## Inputs and output

Delete the fewest columns so the resulting strings are in lexicographic order from top to bottom.

## Read the code in order

1. Create one unresolved marker for each adjacent row pair.
2. Visit columns from left to right.
3. If any unresolved pair decreases in this column, count a deletion and skip the column.
4. Otherwise mark every pair that strictly increases as resolved.
5. Return the deletion count.

## Trace an example

For ["ca","bb","ac"], the first column c,b,a decreases, so delete it. The second column a,b,c is ordered. The answer is 1.

## Language details

any stops as soon as one unresolved pair decreases. The generator visits adjacent row pairs.

## Cost

For r strings of length c, time is O(r × c) and the resolved markers use O(r) space.
