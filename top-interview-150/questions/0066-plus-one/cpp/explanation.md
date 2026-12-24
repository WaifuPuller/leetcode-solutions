# Plus One — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Add one to a number represented by digits.

## Follow the approach

Propagate a carry from the last digit toward the front.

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
| 8 | Repeats the enclosed steps using `(int i = digits.size() - 1; i >= 0; --i) `. Each iteration updates the loop variables. |
| 9 | Updates a value in place using `++digits[i]`. |
| 10 | Stores or updates a value with `digits[i] %= 10`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(digits[i] != 0) return digits;`. The following branch runs only when this test is true. |
| 12 | Marks the boundary of a code block. |
| 13 | Evaluates or continues `digits.insert(digits.begin(), 1);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Ends this function and gives back `digits`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0066.Plus%20One/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Start at the last decimal digit and add one.
2. If the digit becomes 10, write 0 and carry the addition to the next digit on the left.
3. Stop when a digit can hold the addition. If all digits were 9, prepend 1.

**Example.** For [9,9], both digits become zero and the result is [1,0,0].
