# Merge k Sorted Lists — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Merge k sorted linked lists.

## Follow the approach

Use a heap to repeatedly select the smallest available head.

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
| 18 | Stores or updates a value with `auto cmp = [](ListNode* a, ListNode* b) { return a->val > b->val; }`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq;`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Repeats the enclosed steps using `(auto head : lists) `. Each iteration updates the loop variables. |
| 21 | Checks `(head) `. The following branch runs only when this test is true. |
| 22 | Evaluates or continues `pq.push(head);`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `ListNode* dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `ListNode* cur = dummy`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps while `(!pq.empty()) ` remains true. |
| 28 | Stores or updates a value with `ListNode* node = pq.top()`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `pq.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Checks `(node->next) `. The following branch runs only when this test is true. |
| 31 | Evaluates or continues `pq.push(node->next);`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Marks the boundary of a code block. |
| 33 | Stores or updates a value with `cur->next = node`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `cur = cur->next`. The expression on the right is evaluated before assignment. |
| 35 | Marks the boundary of a code block. |
| 36 | Ends this function and gives back `dummy->next`. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0023.Merge%20k%20Sorted%20Lists/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Put the head of every nonempty sorted list into a min-heap.
2. Remove the smallest node, attach it to the result and insert its successor if one exists.
3. Repeat until the heap is empty. A dummy head makes it easy to return the first real node.

**Example.** Merging 1 → 4 and 2 → 3 produces 1 → 2 → 3 → 4.
