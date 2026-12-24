# Clone Graph — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Clone a graph.

## Follow the approach

Map each original node to a new node and copy its neighbor links.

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
| 10 | Evaluates or continues `vector<Node*> neighbors;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `Node() {`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `val = 0`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `neighbors = vector<Node*>()`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Evaluates or continues `Node(int _val) {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `neighbors = vector<Node*>()`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Evaluates or continues `Node(int _val, vector<Node*> _neighbors) {`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `val = _val`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `neighbors = _neighbors`. The expression on the right is evaluated before assignment. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Defines a type that groups related data and operations. |
| 27 | Sets the visibility of the members that follow. |
| 28 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 29 | Evaluates or continues `unordered_map<Node*, Node*> g;`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Stores or updates a value with `auto dfs = [&](this auto&& dfs, Node* node) -> Node* {`. The expression on the right is evaluated before assignment. |
| 31 | Checks `(!node) `. The following branch runs only when this test is true. |
| 32 | Ends this function and gives back `nullptr`. |
| 33 | Marks the boundary of a code block. |
| 34 | Checks `((g.find(node) != g.end())) `. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `g[node]`. |
| 36 | Marks the boundary of a code block. |
| 37 | Stores or updates a value with `Node* cloned = new Node(node->val)`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `g[node] = cloned`. The expression on the right is evaluated before assignment. |
| 39 | Repeats the enclosed steps using `(auto& nxt : node->neighbors) `. Each iteration updates the loop variables. |
| 40 | Evaluates or continues `cloned->neighbors.push_back(dfs(nxt));`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Marks the boundary of a code block. |
| 42 | Ends this function and gives back `cloned`. |
| 43 | Marks the boundary of a code block. |
| 44 | Ends this function and gives back `dfs(node)`. |
| 45 | Marks the boundary of a code block. |
| 46 | Marks the boundary of a code block. |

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
