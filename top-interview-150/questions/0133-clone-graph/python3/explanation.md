# Clone Graph — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Clone a graph.

## Follow the approach

Map each original node to a new node and copy its neighbor links.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `cloneGraph` and names the values it receives. |
| 19 | Stores or updates a value with `copies = {}`. The expression on the right is evaluated before assignment. |
| 20 | Defines the function `clone` and names the values it receives. |
| 21 | Checks `not current`. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `None`. |
| 23 | Checks `current in copies`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `copies[current]`. |
| 25 | Stores or updates a value with `new_node = Node(current.val)`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `copies[current] = new_node`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `neighbor in current.neighbors`. Each iteration updates the loop variables. |
| 28 | Evaluates or continues `new_node.neighbors.append(clone(neighbor))`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Ends this function and gives back `new_node`. |
| 30 | Ends this function and gives back `clone(node)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0133.Clone%20Graph/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Keep a map from each original graph node to its copy.
2. Create and record a copy before visiting neighbors. This prevents infinite recursion around cycles.
3. For each neighbor, attach its existing or newly created copy to the current copy.

**Example.** For two nodes connected to each other, the map ensures the copy points back to the same copied node.
