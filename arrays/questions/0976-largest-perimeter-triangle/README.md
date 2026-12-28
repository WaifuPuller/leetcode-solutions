# 976. Largest Perimeter Triangle

[Open on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/)

## The problem

Find the largest perimeter of a triangle formed from three array values. Return zero if no triangle can be formed.

## Start with the basics

Three positive side lengths form a triangle when the sum of the two smaller sides is greater than the largest side.

## Algorithm

Sort the values and inspect consecutive triples from largest to smallest. If the two smaller values exceed the largest when added, return their sum. The first valid triple has the largest perimeter.

## Example

For [2,1,2], sorted values are [1,2,2]. Since 1+2>2, the perimeter is 5.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python copies the input; Java and C++ sort it in place with implementation-dependent sorting space.

## Why the scan works

For sorted sides a ≤ b ≤ c, a triangle has positive area exactly when a + b > c. For any fixed largest side c, the two immediately preceding values give the greatest possible sum of smaller sides. If they fail, every other pair fails too. Scanning largest sides downward therefore finds the greatest possible perimeter at the first valid triple.

## Walk through a failing case

For [1, 2, 3, 4], try 2, 3, 4. Since 2 + 3 = 5 > 4, return 9. For [1, 1, 2], 1 + 1 = 2, so the sides lie flat and the answer is 0.

## Verification status

All four solutions were accepted on LeetCode.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226536784/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226537457/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226537915/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226538460/)
