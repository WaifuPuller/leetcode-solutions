# Sort List — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Sort a linked list.

## Follow the approach

Split the list, sort each half and merge the sorted halves.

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
| 21 | Stores or updates a value with `ListNode* slow = head`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `ListNode* fast = head->next`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps while `(fast && fast->next) ` remains true. |
| 24 | Stores or updates a value with `slow = slow->next`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `fast = fast->next->next`. The expression on the right is evaluated before assignment. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `ListNode* l1 = head`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `ListNode* l2 = slow->next`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `slow->next = nullptr`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `l1 = sortList(l1)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `l2 = sortList(l2)`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `ListNode* dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `ListNode* tail = dummy`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps while `(l1 && l2) ` remains true. |
| 35 | Checks `(l1->val <= l2->val) `. The following branch runs only when this test is true. |
| 36 | Stores or updates a value with `tail->next = l1`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `l1 = l1->next`. The expression on the right is evaluated before assignment. |
| 38 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Stores or updates a value with `tail->next = l2`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `l2 = l2->next`. The expression on the right is evaluated before assignment. |
| 41 | Marks the boundary of a code block. |
| 42 | Stores or updates a value with `tail = tail->next`. The expression on the right is evaluated before assignment. |
| 43 | Marks the boundary of a code block. |
| 44 | Stores or updates a value with `tail->next = l1 ? l1 : l2`. The expression on the right is evaluated before assignment. |
| 45 | Ends this function and gives back `dummy->next`. |
| 46 | Marks the boundary of a code block. |
| 47 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0148.Sort%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Use slow and fast pointers to find the middle of the linked list.
2. Split the list at the middle and recursively sort each half.
3. Merge the sorted halves by repeatedly linking the smaller front node to the result.

**Example.** For 4 → 2 → 1 → 3, sorting and merging yields 1 → 2 → 3 → 4.
