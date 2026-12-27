# Python3 walkthrough

## Inputs and output

Given two equal-length arrays, rearrange nums1 to maximize the number of positions where nums1[i] is greater than nums2[i]. Return any rearrangement achieving that maximum.

## Read the code in order

1. Copy and sort nums1 in increasing order.
2. Sort the indices of nums2 in decreasing order of their values.
3. Keep pointers to the smallest and largest unused values.
4. For each opponent, use the largest value if it wins. Otherwise use the smallest value.
5. Return the result in the original index order.

## Trace an example

For nums1 = [2,7,11,15] and nums2 = [1,10,4,11], match 15 to 11, 11 to 10, 7 to 4 and 2 to 1. All four positions win.

## Language details

The two pointers move inward as values are used. Assigning result[i] preserves the original opponent index.

## Cost

Sorting takes O(n log n) time. The sorted values, index order and result use O(n) extra space.
