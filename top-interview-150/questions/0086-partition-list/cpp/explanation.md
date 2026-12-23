# Partition List — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Partition a list around x while retaining order.

## Follow the approach

Build separate smaller and larger chains, then join them.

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
| 18 | Stores or updates a value with `ListNode* l = new ListNode()`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `ListNode* r = new ListNode()`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `ListNode* tl = l`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `ListNode* tr = r`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps using `(; head; head = head->next) `. Each iteration updates the loop variables. |
| 23 | Checks `(head->val < x) `. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `tl->next = head`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `tl = tl->next`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Stores or updates a value with `tr->next = head`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `tr = tr->next`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `tr->next = nullptr`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `tl->next = r->next`. The expression on the right is evaluated before assignment. |
| 33 | Ends this function and gives back `l->next`. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0086.Partition%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
