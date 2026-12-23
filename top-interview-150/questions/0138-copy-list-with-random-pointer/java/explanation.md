# Copy List with Random Pointer — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Copy a linked list with random pointers.

## Follow the approach

Map each original node to its copy, then connect both pointer types.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | Defines a type that groups related data and operations. |
| 7 | Evaluates or continues `int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `Node next;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `Node random;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Stores or updates a value with `this.val = val`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `this.next = null`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `this.random = null`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `public class Solution {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 21 | Checks `(head == null) `. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `null`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `Node cur = head`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps while `(cur != null) ` remains true. |
| 26 | Stores or updates a value with `Node node = new Node(cur.val)`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `node.next = cur.next`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `cur.next = node`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `cur = node.next`. The expression on the right is evaluated before assignment. |
| 30 | Marks the boundary of a code block. |
| 31 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps while `(cur != null) ` remains true. |
| 33 | Stores or updates a value with `cur.next.random = cur.random == null ? null : cur.random.next`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `cur = cur.next.next`. The expression on the right is evaluated before assignment. |
| 35 | Marks the boundary of a code block. |
| 36 | Stores or updates a value with `cur = head`. The expression on the right is evaluated before assignment. |
| 37 | Stores or updates a value with `Node ans = head.next`. The expression on the right is evaluated before assignment. |
| 38 | Repeats the enclosed steps while `(cur.next != null) ` remains true. |
| 39 | Stores or updates a value with `Node node = cur.next`. The expression on the right is evaluated before assignment. |
| 40 | Stores or updates a value with `cur.next = node.next`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `cur = node`. The expression on the right is evaluated before assignment. |
| 42 | Marks the boundary of a code block. |
| 43 | Ends this function and gives back `ans`. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0138.Copy%20List%20with%20Random%20Pointer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
