# Copy List with Random Pointer — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Copy a linked list with random pointers.

## Follow the approach

Map each original node to its copy, then connect both pointer types.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 6 | A comment for the reader. The program does not execute it. |
| 7 | Defines a type that groups related data and operations. |
| 8 | Sets the visibility of the members that follow. |
| 9 | Evaluates or continues `int val;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `Node* next;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `Node* random;`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `Node(int _val) {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `next = NULL`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `random = NULL`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Defines a type that groups related data and operations. |
| 22 | Sets the visibility of the members that follow. |
| 23 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 24 | Checks `(!head) `. The following branch runs only when this test is true. |
| 25 | Ends this function and gives back `nullptr`. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `Node* cur = head`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps while `(cur != nullptr) ` remains true. |
| 29 | Stores or updates a value with `Node* node = new Node(cur->val)`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `node->next = cur->next`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `cur->next = node`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `cur = node->next`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 34 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 35 | Repeats the enclosed steps while `(cur != nullptr) ` remains true. |
| 36 | Stores or updates a value with `cur->next->random = cur->random == nullptr ? nullptr : cur->random->next`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `cur = cur->next->next`. The expression on the right is evaluated before assignment. |
| 38 | Marks the boundary of a code block. |
| 39 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `Node* ans = head->next`. The expression on the right is evaluated before assignment. |
| 41 | Repeats the enclosed steps while `(cur->next != nullptr) ` remains true. |
| 42 | Stores or updates a value with `Node* node = cur->next`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `cur->next = node->next`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `cur = node`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 46 | Ends this function and gives back `ans`. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0138.Copy%20List%20with%20Random%20Pointer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
