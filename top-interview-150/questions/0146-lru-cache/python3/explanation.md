# LRU Cache — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Implement a least-recently-used cache.

## Follow the approach

Use a map for lookup and a doubly linked list for recency.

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
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.key = key`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.val = val`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `self.prev = None`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `self.next = None`. The expression on the right is evaluated before assignment. |
| 25 | Defines a type that groups related data and operations. |
| 26 | Defines the function `__init__` and names the values it receives. |
| 27 | Stores or updates a value with `self.size = 0`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `self.capacity = capacity`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `self.cache = {}`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `self.head = Node()`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `self.tail = Node()`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `self.head.next = self.tail`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `self.tail.prev = self.head`. The expression on the right is evaluated before assignment. |
| 35 | Defines the function `get` and names the values it receives. |
| 36 | Checks `key not in self.cache`. The following branch runs only when this test is true. |
| 37 | Ends this function and gives back `-1`. |
| 38 | Stores or updates a value with `node = self.cache[key]`. The expression on the right is evaluated before assignment. |
| 39 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Ends this function and gives back `node.val`. |
| 43 | Defines the function `put` and names the values it receives. |
| 44 | Checks `key in self.cache`. The following branch runs only when this test is true. |
| 45 | Stores or updates a value with `node = self.cache[key]`. The expression on the right is evaluated before assignment. |
| 46 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 47 | Stores or updates a value with `node.val = value`. The expression on the right is evaluated before assignment. |
| 48 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 49 | Runs the alternative branch when the preceding condition was false. |
| 50 | Stores or updates a value with `node = Node(key, value)`. The expression on the right is evaluated before assignment. |
| 51 | Stores or updates a value with `self.cache[key] = node`. The expression on the right is evaluated before assignment. |
| 52 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 53 | Updates a value in place using `self.size += 1`. |
| 54 | Checks `self.size > self.capacity`. The following branch runs only when this test is true. |
| 55 | Stores or updates a value with `node = self.tail.prev`. The expression on the right is evaluated before assignment. |
| 56 | Evaluates or continues `self.cache.pop(node.key)`. Read it together with the surrounding lines to see how the result is used. |
| 57 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 58 | Updates a value in place using `self.size -= 1`. |
| 60 | Defines the function `remove_node` and names the values it receives. |
| 61 | Stores or updates a value with `node.prev.next = node.next`. The expression on the right is evaluated before assignment. |
| 62 | Stores or updates a value with `node.next.prev = node.prev`. The expression on the right is evaluated before assignment. |
| 64 | Defines the function `add_to_head` and names the values it receives. |
| 65 | Stores or updates a value with `node.next = self.head.next`. The expression on the right is evaluated before assignment. |
| 66 | Stores or updates a value with `node.prev = self.head`. The expression on the right is evaluated before assignment. |
| 67 | Stores or updates a value with `self.head.next = node`. The expression on the right is evaluated before assignment. |
| 68 | Stores or updates a value with `node.next.prev = node`. The expression on the right is evaluated before assignment. |
| 71 | A comment for the reader. The program does not execute it. |
| 72 | A comment for the reader. The program does not execute it. |
| 73 | A comment for the reader. The program does not execute it. |
| 74 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0146.LRU%20Cache/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
