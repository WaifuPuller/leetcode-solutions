# Rotate List — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Rotate a linked list to the right.

## Follow the approach

Connect the tail to the head, then break the circle at the new tail.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* Definition for singly-linked list.`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `* struct ListNode {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     ListNode *next;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `*     ListNode() : val(0), next(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `*     ListNode(int x) : val(x), next(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*     ListNode(int x, ListNode *next) : val(x), next(next) {}`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Defines a type that groups related data and operations. |
| 16 | Sets the visibility of the members that follow. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Checks `(!head \\|\\| !head->next) `. The following branch runs only when this test is true. |
| 19 | Ends this function and gives back `head`. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `ListNode* cur = head`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `int n = 0`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps while `(cur) ` remains true. |
| 24 | Updates a value in place using `++n`. |
| 25 | Stores or updates a value with `cur = cur->next`. The expression on the right is evaluated before assignment. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 28 | Checks `(k == 0) `. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `head`. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `ListNode* fast = head`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `ListNode* slow = head`. The expression on the right is evaluated before assignment. |
| 33 | Repeats the enclosed steps while `(k--) ` remains true. |
| 34 | Stores or updates a value with `fast = fast->next`. The expression on the right is evaluated before assignment. |
| 35 | Marks the boundary of a code block. |
| 36 | Repeats the enclosed steps while `(fast->next) ` remains true. |
| 37 | Stores or updates a value with `fast = fast->next`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `slow = slow->next`. The expression on the right is evaluated before assignment. |
| 39 | Marks the boundary of a code block. |
| 40 | Stores or updates a value with `ListNode* ans = slow->next`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `slow->next = nullptr`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `fast->next = head`. The expression on the right is evaluated before assignment. |
| 43 | Ends this function and gives back `ans`. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0061.Rotate%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
