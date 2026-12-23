# Reverse Linked List II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Reverse a portion of a linked list.

## Follow the approach

Detach and reverse nodes between the requested positions, then reconnect them.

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
| 18 | Checks `(!head->next \\|\\| left == right) `. The following branch runs only when this test is true. |
| 19 | Ends this function and gives back `head`. |
| 20 | Marks the boundary of a code block. |
| 21 | Stores or updates a value with `ListNode* dummy = new ListNode(0, head)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ListNode* pre = dummy`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `(int i = 0; i < left - 1; ++i) `. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `pre = pre->next`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `ListNode *p = pre, *q = pre->next`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `ListNode* cur = q`. The expression on the right is evaluated before assignment. |
| 28 | Repeats the enclosed steps using `(int i = 0; i < right - left + 1; ++i) `. Each iteration updates the loop variables. |
| 29 | Stores or updates a value with `ListNode* t = cur->next`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `cur->next = pre`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `pre = cur`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `cur = t`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 34 | Stores or updates a value with `p->next = pre`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `q->next = cur`. The expression on the right is evaluated before assignment. |
| 36 | Ends this function and gives back `dummy->next`. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0092.Reverse%20Linked%20List%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
