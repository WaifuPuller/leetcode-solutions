# Populating Next Right Pointers in Each Node II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Connect each node to its right neighbor.

## Follow the approach

Walk each level using next pointers and build the next level in order.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | Defines a type that groups related data and operations. |
| 7 | Evaluates or continues `public int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `public Node left;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `public Node right;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `public Node next;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `public Node() {}`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 18 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 19 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `left = _left`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `right = _right`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `next = _next`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Defines a type that groups related data and operations. |
| 28 | Evaluates or continues `private Node prev, next;`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 31 | Stores or updates a value with `Node node = root`. The expression on the right is evaluated before assignment. |
| 32 | Repeats the enclosed steps while `(node != null) ` remains true. |
| 33 | Stores or updates a value with `prev = null`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `next = null`. The expression on the right is evaluated before assignment. |
| 35 | Repeats the enclosed steps while `(node != null) ` remains true. |
| 36 | Evaluates or continues `modify(node.left);`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Evaluates or continues `modify(node.right);`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Stores or updates a value with `node = node.next`. The expression on the right is evaluated before assignment. |
| 39 | Marks the boundary of a code block. |
| 40 | Stores or updates a value with `node = next`. The expression on the right is evaluated before assignment. |
| 41 | Marks the boundary of a code block. |
| 42 | Ends this function and gives back `root`. |
| 43 | Marks the boundary of a code block. |
| 45 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 46 | Checks `(curr == null) `. The following branch runs only when this test is true. |
| 47 | Ends this function and gives back `no value`. |
| 48 | Marks the boundary of a code block. |
| 49 | Checks `(next == null) `. The following branch runs only when this test is true. |
| 50 | Stores or updates a value with `next = curr`. The expression on the right is evaluated before assignment. |
| 51 | Marks the boundary of a code block. |
| 52 | Checks `(prev != null) `. The following branch runs only when this test is true. |
| 53 | Stores or updates a value with `prev.next = curr`. The expression on the right is evaluated before assignment. |
| 54 | Marks the boundary of a code block. |
| 55 | Stores or updates a value with `prev = curr`. The expression on the right is evaluated before assignment. |
| 56 | Marks the boundary of a code block. |
| 57 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0117.Populating%20Next%20Right%20Pointers%20in%20Each%20Node%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
