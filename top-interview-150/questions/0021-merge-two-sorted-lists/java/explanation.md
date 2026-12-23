# Merge Two Sorted Lists — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Merge two sorted linked lists.

## Follow the approach

Repeatedly attach the smaller current node to a dummy-headed result.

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
| 16 | Stores or updates a value with `ListNode dummy = new ListNode()`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `ListNode curr = dummy`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps while `(list1 != null && list2 != null) ` remains true. |
| 19 | Checks `(list1.val <= list2.val) `. The following branch runs only when this test is true. |
| 20 | Stores or updates a value with `curr.next = list1`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `list1 = list1.next`. The expression on the right is evaluated before assignment. |
| 22 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Stores or updates a value with `curr.next = list2`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `list2 = list2.next`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Stores or updates a value with `curr = curr.next`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 28 | Stores or updates a value with `curr.next = list1 == null ? list2 : list1`. The expression on the right is evaluated before assignment. |
| 29 | Ends this function and gives back `dummy.next`. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0021.Merge%20Two%20Sorted%20Lists/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
