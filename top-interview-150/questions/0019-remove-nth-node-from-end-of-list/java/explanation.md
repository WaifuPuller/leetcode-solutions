# Remove Nth Node From End of List — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Remove the nth node from the end.

## Follow the approach

Keep two pointers n steps apart and remove the node after the slower one.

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
| 17 | Stores or updates a value with `ListNode fast = dummy, slow = dummy`. The expression on the right is evaluated before assignment. |
| 18 | Repeats the enclosed steps while `(n-- > 0) ` remains true. |
| 19 | Stores or updates a value with `fast = fast.next`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Repeats the enclosed steps while `(fast.next != null) ` remains true. |
| 22 | Stores or updates a value with `slow = slow.next`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `fast = fast.next`. The expression on the right is evaluated before assignment. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `slow.next = slow.next.next`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `dummy.next`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0019.Remove%20Nth%20Node%20From%20End%20of%20List/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
