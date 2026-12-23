# Merge Two Sorted Lists — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Merge two sorted linked lists.

## Follow the approach

Repeatedly attach the smaller current node to a dummy-headed result.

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
| 18 | Stores or updates a value with `ListNode* dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `ListNode* curr = dummy`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `(list1 && list2) ` remains true. |
| 21 | Checks `(list1->val <= list2->val) `. The following branch runs only when this test is true. |
| 22 | Stores or updates a value with `curr->next = list1`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `list1 = list1->next`. The expression on the right is evaluated before assignment. |
| 24 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Stores or updates a value with `curr->next = list2`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `list2 = list2->next`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `curr = curr->next`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Stores or updates a value with `curr->next = list1 ? list1 : list2`. The expression on the right is evaluated before assignment. |
| 31 | Ends this function and gives back `dummy->next`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0021.Merge%20Two%20Sorted%20Lists/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
