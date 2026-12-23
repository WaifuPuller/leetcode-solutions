# Populating Next Right Pointers in Each Node II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Connect each node to its right neighbor.

## Follow the approach

Walk each level using next pointers and build the next level in order.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 6 | A comment for the reader. The program does not execute it. |
| 7 | Defines a type that groups related data and operations. |
| 8 | Sets the visibility of the members that follow. |
| 9 | Evaluates or continues `int val;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `Node* left;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `Node* right;`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `Node* next;`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `Node() : val(0), left(NULL), right(NULL), next(NULL) {}`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Evaluates or continues `Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `Node(int _val, Node* _left, Node* _right, Node* _next)`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `: val(_val), left(_left), right(_right), next(_next) {}`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Defines a type that groups related data and operations. |
| 24 | Sets the visibility of the members that follow. |
| 25 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 26 | Stores or updates a value with `Node* node = root`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `Node* prev = nullptr`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `Node* next = nullptr`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `auto modify = [&](Node* curr) {`. The expression on the right is evaluated before assignment. |
| 30 | Checks `(!curr) `. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `no value`. |
| 32 | Marks the boundary of a code block. |
| 33 | Checks `(!next) `. The following branch runs only when this test is true. |
| 34 | Stores or updates a value with `next = curr`. The expression on the right is evaluated before assignment. |
| 35 | Marks the boundary of a code block. |
| 36 | Checks `(prev) `. The following branch runs only when this test is true. |
| 37 | Stores or updates a value with `prev->next = curr`. The expression on the right is evaluated before assignment. |
| 38 | Marks the boundary of a code block. |
| 39 | Stores or updates a value with `prev = curr`. The expression on the right is evaluated before assignment. |
| 40 | Marks the boundary of a code block. |
| 41 | Repeats the enclosed steps while `(node) ` remains true. |
| 42 | Stores or updates a value with `prev = next = nullptr`. The expression on the right is evaluated before assignment. |
| 43 | Repeats the enclosed steps while `(node) ` remains true. |
| 44 | Evaluates or continues `modify(node->left);`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Evaluates or continues `modify(node->right);`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Stores or updates a value with `node = node->next`. The expression on the right is evaluated before assignment. |
| 47 | Marks the boundary of a code block. |
| 48 | Stores or updates a value with `node = next`. The expression on the right is evaluated before assignment. |
| 49 | Marks the boundary of a code block. |
| 50 | Ends this function and gives back `root`. |
| 51 | Marks the boundary of a code block. |
| 52 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0117.Populating%20Next%20Right%20Pointers%20in%20Each%20Node%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
