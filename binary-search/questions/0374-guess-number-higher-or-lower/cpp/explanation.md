# Guess Number Higher or Lower — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Guess a hidden number using the provided comparison API.

## Follow the approach

Use the comparison result to discard half the possible numbers.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* Forward declaration of guess API.`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `* @param  num   your guess`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `* @return 	     -1 if num is lower than the guess number`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*			      1 if num is higher than the guess number`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*               otherwise return 0`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `* int guess(int num);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Defines a type that groups related data and operations. |
| 15 | Sets the visibility of the members that follow. |
| 16 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 17 | Stores or updates a value with `int left = 1, right = n`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 19 | Stores or updates a value with `int mid = left + ((right - left) >> 1)`. The expression on the right is evaluated before assignment. |
| 20 | Checks `(guess(mid) <= 0) `. The following branch runs only when this test is true. |
| 21 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Ends this function and gives back `left`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0374.Guess%20Number%20Higher%20or%20Lower/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The supplied guess function reports whether a guess is too high, too low, or correct.
2. Search the numbers from 1 through n. A too-low guess rules out that number and everything smaller.
3. A too-high guess rules out that number and everything larger. Return the matching number.

**Example.** For n = 10 and hidden number 6, guessing 5 tells us to search above 5.
