# Clone Graph — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Evaluates or continues `/*`. Read it together with the surrounding lines to see how the result is used. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | Defines a type that groups related data and operations. |
| 7 | Evaluates or continues `public int val;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `public List<Node> neighbors;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Stores or updates a value with `val = 0`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `neighbors = new ArrayList<Node>()`. The expression on the right is evaluated before assignment. |
| 12 | Marks the boundary of a code block. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `neighbors = new ArrayList<Node>()`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `neighbors = _neighbors`. The expression on the right is evaluated before assignment. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Defines a type that groups related data and operations. |
| 25 | Stores or updates a value with `private Map<Node, Node> g = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 27 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 28 | Ends this function and gives back `dfs(node)`. |
| 29 | Marks the boundary of a code block. |
| 31 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 32 | Checks `(node == null) `. The following branch runs only when this test is true. |
| 33 | Ends this function and gives back `null`. |
| 34 | Marks the boundary of a code block. |
| 35 | Stores or updates a value with `Node cloned = g.get(node)`. The expression on the right is evaluated before assignment. |
| 36 | Checks `(cloned == null) `. The following branch runs only when this test is true. |
| 37 | Stores or updates a value with `cloned = new Node(node.val)`. The expression on the right is evaluated before assignment. |
| 38 | Evaluates or continues `g.put(node, cloned);`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Repeats the enclosed steps using `(Node nxt : node.neighbors) `. Each iteration updates the loop variables. |
| 40 | Evaluates or continues `cloned.neighbors.add(dfs(nxt));`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Marks the boundary of a code block. |
| 42 | Marks the boundary of a code block. |
| 43 | Ends this function and gives back `cloned`. |
| 44 | Marks the boundary of a code block. |
| 45 | Marks the boundary of a code block. |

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
