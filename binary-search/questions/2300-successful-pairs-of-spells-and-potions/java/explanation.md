# Successful Pairs of Spells and Potions — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count successful spell and potion pairs.

## Follow the approach

Sort potions and search for the first product reaching the success threshold.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(potions);`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `int n = spells.length, m = potions.length`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int[] ans = new int[n]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int left = 0, right = m`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 12 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 13 | Checks `((long) spells[i] * potions[mid] >= success) `. The following branch runs only when this test is true. |
| 14 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Stores or updates a value with `ans[i] = m - left`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `ans`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/2300-2399/2300.Successful%20Pairs%20of%20Spells%20and%20Potions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the potion strengths once so successful potions form a suffix for each spell.
2. For each spell, find the first potion whose strength times the spell reaches success.
3. Subtract its index from the number of potions to count the successful pairs for that spell.

**Example.** For spell 3 and success 10, potions of strength 4 or more succeed.
