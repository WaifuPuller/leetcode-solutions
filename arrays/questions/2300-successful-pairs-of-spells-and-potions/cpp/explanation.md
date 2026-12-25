# Successful Pairs of Spells and Potions — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count successful spell and potion pairs.

## Follow the approach

Sort potions and search for the first product reaching the success threshold.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Evaluates or continues `ranges::sort(potions);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `const int m = potions.size()`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `vector<int> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `ans.reserve(spells.size());`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Repeats the enclosed steps using `(int v : spells) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `auto it = ranges::lower_bound(potions, static_cast<double>(success) / v)`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `ans.push_back(m - static_cast<int>(it - potions.begin()));`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `ans`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/2300-2399/2300.Successful%20Pairs%20of%20Spells%20and%20Potions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the potion strengths once so successful potions form a suffix for each spell.
2. For each spell, find the first potion whose strength times the spell reaches success.
3. Subtract its index from the number of potions to count the successful pairs for that spell.

**Example.** For spell 3 and success 10, potions of strength 4 or more succeed.
