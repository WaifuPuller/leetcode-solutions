# Successful Pairs of Spells and Potions — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `successfulPairs` and names the values it receives. |
| 19 | Evaluates or continues `self, spells: list[int], potions: list[int], success: int`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `) -> list[int]:`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `potions.sort()`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Stores or updates a value with `m = len(potions)`. The expression on the right is evaluated before assignment. |
| 23 | Ends this function and gives back `[m - bisect_left(potions, success / v) for v in spells]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/2300-2399/2300.Successful%20Pairs%20of%20Spells%20and%20Potions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the potion strengths once so successful potions form a suffix for each spell.
2. For each spell, find the first potion whose strength times the spell reaches success.
3. Subtract its index from the number of potions to count the successful pairs for that spell.

**Example.** For spell 3 and success 10, potions of strength 4 or more succeed.
