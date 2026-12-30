# 1925. Count Square Sum Triples

[Open the problem on LeetCode](https://leetcode.com/problems/count-square-sum-triples/)

## What the problem asks

Count ordered triples (a,b,c) of positive integers at most n such that a²+b²=c². Squaring means multiplying a number by itself. The order of a and b matters.

## Step-by-step solution

1. Start a counter at zero to hold the number of valid ordered triples.
2. Try every value of a from 1 through n. For each a, try every value of b from 1 through n.
3. Compute square = a*a + b*b. Take its square root and keep the integer part as c.
4. Check that c is at most n and c*c equals square. The multiplication check rejects non-integer roots.
5. Increase the counter for each match. Return it after both loops. Swapping a and b counts as a different triple.

## Worked example

For n=5, a=3 and b=4 give 9+16=25. Its square root is 5, and 5*5=25, so the counter increases. The pair (4,3) also passes. No other pair passes, so the answer is 2.

## Time and space

There are n choices for a and n choices for b, giving O(n²) time. Only a few integer variables are stored, so extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
