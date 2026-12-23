# Remove Duplicates from Sorted List II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Remove all values that repeat in a sorted list.

## Follow the approach

Skip entire runs with equal values, keeping only singletons.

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
| 17 | Stores or updates a value with `ListNode pre = dummy`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `ListNode cur = head`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps while `(cur != null) ` remains true. |
| 20 | Repeats the enclosed steps while `(cur.next != null && cur.next.val == cur.val) ` remains true. |
| 21 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Checks `(pre.next == cur) `. The following branch runs only when this test is true. |
| 24 | Stores or updates a value with `pre = cur`. The expression on the right is evaluated before assignment. |
| 25 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `pre.next = cur.next`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `cur = cur.next`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Ends this function and gives back `dummy.next`. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0082.Remove%20Duplicates%20from%20Sorted%20List%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
