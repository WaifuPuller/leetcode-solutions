# Count Square Sum Triples in C++

## Understanding the task

Find how many ordered triples of positive integers at most n satisfy a²+b²=c². For example, 3²+4²=5².

## Code walkthrough

1. Start a counter at zero to hold the number of valid ordered triples.
2. Try every value of a from 1 through n. For each a, try every value of b from 1 through n.
3. Compute square = a*a + b*b. Take its square root and keep the integer part as c.
4. Check that c is at most n and c*c equals square. The multiplication check rejects non-integer roots.
5. Increase the counter for each match. Return it after both loops. Swapping a and b counts as a different triple.

## Language notes

sqrt returns a decimal square root. Casting it to int drops the fractional part. The ++ operator increases a counter by one.

## Worked example

For n=5, a=3 and b=4 give 9+16=25. Its square root is 5, and 5*5=25, so the counter increases. The pair (4,3) also passes. No other pair passes, so the answer is 2.

## Time and space

There are n choices for a and n choices for b, giving O(n²) time. Only a few integer variables are stored, so extra space is O(1).

[Accepted on LeetCode](https://leetcode.com/problems/count-square-sum-triples/submissions/2227829585/).
