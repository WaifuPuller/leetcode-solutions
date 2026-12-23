# Reverse Nodes in k-Group — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Reverse nodes in groups of k.

## Follow the approach

Check that k nodes remain, reverse that group and reconnect its ends.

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
| 16 | Stores or updates a value with `ListNode dummy = new ListNode(0, head)`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `dummy.next = head`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `ListNode pre = dummy`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps while `(pre != null) ` remains true. |
| 20 | Stores or updates a value with `ListNode cur = pre`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `(int i = 0; i < k; i++) `. Each iteration updates the loop variables. |
| 22 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 23 | Checks `(cur == null) `. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `dummy.next`. |
| 25 | Marks the boundary of a code block. |
| 26 | Marks the boundary of a code block. |
| 27 | Stores or updates a value with `ListNode node = pre.next`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `ListNode nxt = cur.next`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `cur.next = null`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `pre.next = reverse(node)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `node.next = nxt`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `pre = node`. The expression on the right is evaluated before assignment. |
| 33 | Marks the boundary of a code block. |
| 34 | Ends this function and gives back `dummy.next`. |
| 35 | Marks the boundary of a code block. |
| 37 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 38 | Stores or updates a value with `ListNode dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `ListNode cur = head`. The expression on the right is evaluated before assignment. |
| 40 | Repeats the enclosed steps while `(cur != null) ` remains true. |
| 41 | Stores or updates a value with `ListNode nxt = cur.next`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `cur.next = dummy.next`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `dummy.next = cur`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `cur = nxt`. The expression on the right is evaluated before assignment. |
| 45 | Marks the boundary of a code block. |
| 46 | Ends this function and gives back `dummy.next`. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0025.Reverse%20Nodes%20in%20k-Group/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
