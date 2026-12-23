# Rotate List — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Rotate a linked list to the right.

## Follow the approach

Connect the tail to the head, then break the circle at the new tail.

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
| 16 | Checks `(head == null \\|\\| head.next == null) `. The following branch runs only when this test is true. |
| 17 | Ends this function and gives back `head`. |
| 18 | Marks the boundary of a code block. |
| 19 | Stores or updates a value with `ListNode cur = head`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `int n = 0`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `(; cur != null; cur = cur.next) `. Each iteration updates the loop variables. |
| 22 | Updates a value in place using `n++`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `k %= n`. The expression on the right is evaluated before assignment. |
| 25 | Checks `(k == 0) `. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `head`. |
| 27 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `ListNode fast = head`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `ListNode slow = head`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps while `(k-- > 0) ` remains true. |
| 31 | Stores or updates a value with `fast = fast.next`. The expression on the right is evaluated before assignment. |
| 32 | Marks the boundary of a code block. |
| 33 | Repeats the enclosed steps while `(fast.next != null) ` remains true. |
| 34 | Stores or updates a value with `fast = fast.next`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `slow = slow.next`. The expression on the right is evaluated before assignment. |
| 36 | Marks the boundary of a code block. |
| 37 | Stores or updates a value with `ListNode ans = slow.next`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `slow.next = null`. The expression on the right is evaluated before assignment. |
| 39 | Stores or updates a value with `fast.next = head`. The expression on the right is evaluated before assignment. |
| 40 | Ends this function and gives back `ans`. |
| 41 | Marks the boundary of a code block. |
| 42 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0061.Rotate%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
