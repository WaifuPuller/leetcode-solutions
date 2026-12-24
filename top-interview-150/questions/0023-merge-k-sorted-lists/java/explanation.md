# Merge k Sorted Lists — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Merge k sorted linked lists.

## Follow the approach

Use a heap to repeatedly select the smallest available head.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `* Definition for singly-linked list.`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `* public class ListNode {`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `*     int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `*     ListNode next;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `*     ListNode() {}`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `*     ListNode(int val) { this.val = val; }`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `*     ListNode(int val, ListNode next) { this.val = val; this.next = next; }`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `* }`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Defines a type that groups related data and operations. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `PriorityQueue<ListNode> pq = new PriorityQueue<>((a, b) -> a.val - b.val)`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps using `(ListNode head : lists) `. Each iteration updates the loop variables. |
| 18 | Checks `(head != null) `. The following branch runs only when this test is true. |
| 19 | Evaluates or continues `pq.offer(head);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Stores or updates a value with `ListNode dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `ListNode cur = dummy`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `(!pq.isEmpty()) ` remains true. |
| 25 | Stores or updates a value with `ListNode node = pq.poll()`. The expression on the right is evaluated before assignment. |
| 26 | Checks `(node.next != null) `. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `pq.offer(node.next);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Stores or updates a value with `cur.next = node`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `dummy.next`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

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
