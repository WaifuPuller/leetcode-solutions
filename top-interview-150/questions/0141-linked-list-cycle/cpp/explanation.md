# Linked List Cycle — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Detect a cycle in a linked list.

## Follow the approach

Advance two pointers at different speeds until they meet or reach the end.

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
| 10 | Evaluates or continues `*     ListNode(int x) : val(x), next(NULL) {}`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `* };`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Defines a type that groups related data and operations. |
| 14 | Sets the visibility of the members that follow. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `ListNode* slow = head`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `ListNode* fast = head`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps while `(fast && fast->next) ` remains true. |
| 19 | Stores or updates a value with `slow = slow->next`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `fast = fast->next->next`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(slow == fast) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `true`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `false`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0141.Linked%20List%20Cycle/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
