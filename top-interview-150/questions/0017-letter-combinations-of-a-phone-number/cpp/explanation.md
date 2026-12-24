# Letter Combinations of a Phone Number — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Generate keypad letter combinations.

## Follow the approach

Build one character choice at a time using backtracking.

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
| 8 | Checks `(digits.empty()) `. The following branch runs only when this test is true. |
| 9 | Ends this function and gives back `{}`. |
| 10 | Marks the boundary of a code block. |
| 11 | Stores or updates a value with `vector<string> d = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"}`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `vector<string> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `string t;`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `function<void(int)> dfs = [&](int i) {`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(i >= digits.size()) `. The following branch runs only when this test is true. |
| 16 | Evaluates or continues `ans.push_back(t);`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Ends this function and gives back `no value`. |
| 18 | Marks the boundary of a code block. |
| 19 | Repeats the enclosed steps using `(auto& c : d[digits[i] - '2']) `. Each iteration updates the loop variables. |
| 20 | Evaluates or continues `t.push_back(c);`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `t.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Ends this function and gives back `ans`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0017.Letter%20Combinations%20of%20a%20Phone%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Map each digit from 2 through 9 to its letters.
2. Build a partial string by choosing one letter for the current digit and recursing to the next digit.
3. When all digits are used, save the string. Undo each choice before trying the next letter.

**Example.** For 23, choosing one letter from abc and one from def produces nine strings.
