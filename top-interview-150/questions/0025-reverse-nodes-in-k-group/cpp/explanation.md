# Reverse Nodes in k-Group — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Reverse nodes in groups of k.

## Follow the approach

Check that k nodes remain, reverse that group and reconnect its ends.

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
| 18 | Stores or updates a value with `ListNode* dummy = new ListNode(0, head)`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `ListNode* pre = dummy`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps while `(pre != nullptr) ` remains true. |
| 22 | Stores or updates a value with `ListNode* cur = pre`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `(int i = 0; i < k; i++) `. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `cur = cur->next`. The expression on the right is evaluated before assignment. |
| 25 | Checks `(cur == nullptr) `. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `dummy->next`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 30 | Stores or updates a value with `ListNode* node = pre->next`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `ListNode* nxt = cur->next`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `cur->next = nullptr`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `pre->next = reverse(node)`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `node->next = nxt`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `pre = node`. The expression on the right is evaluated before assignment. |
| 36 | Marks the boundary of a code block. |
| 37 | Ends this function and gives back `dummy->next`. |
| 38 | Marks the boundary of a code block. |
| 40 | Sets the visibility of the members that follow. |
| 41 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 42 | Stores or updates a value with `ListNode* dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `ListNode* cur = head`. The expression on the right is evaluated before assignment. |
| 44 | Repeats the enclosed steps while `(cur != nullptr) ` remains true. |
| 45 | Stores or updates a value with `ListNode* nxt = cur->next`. The expression on the right is evaluated before assignment. |
| 46 | Stores or updates a value with `cur->next = dummy->next`. The expression on the right is evaluated before assignment. |
| 47 | Stores or updates a value with `dummy->next = cur`. The expression on the right is evaluated before assignment. |
| 48 | Stores or updates a value with `cur = nxt`. The expression on the right is evaluated before assignment. |
| 49 | Marks the boundary of a code block. |
| 50 | Ends this function and gives back `dummy->next`. |
| 51 | Marks the boundary of a code block. |
| 52 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0025.Reverse%20Nodes%20in%20k-Group/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
