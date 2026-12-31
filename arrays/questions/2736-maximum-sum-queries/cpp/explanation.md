# Maximum Sum Queries in C++

## Understanding the task

undefined

## Code walkthrough

Treat each index as a point (a,b) with score a+b. A query asks for the largest score with a>=x and b>=y.,Sort points by a descending and queries by x descending. As x decreases, insert every newly eligible point.,Sort the b values and reverse their ranks. A Fenwick tree stores maximum scores over prefixes of these reversed ranks.,For each query, binary search for y and query the corresponding prefix. Leave the answer at -1 when no eligible point exists.,The Fenwick update moves upward by the lowest set bit; the query moves downward by that bit. Store answers at original query indices.

## Language notes

C++ uses lower_bound for rank lookup and sorts pairs and triples in descending order.

## Worked example

For nums1=[4,3,1,2], nums2=[2,4,9,5], query [1,3] admits (3,4), (1,9), and (2,5). Their scores are 7, 10 and 7, so the answer is 10.

## Time and space

For n points and q queries, sorting and Fenwick operations take O((n+q) log(n+q)) time. The arrays and tree use O(n+q) space.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-sum-queries/submissions/2229001282/).
