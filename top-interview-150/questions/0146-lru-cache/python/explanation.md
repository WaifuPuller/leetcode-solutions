# LRU Cache — python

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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `__init__` and names the values it receives. |
| 21 | Stores or updates a value with `self.key = key`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `self.val = val`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `self.prev = None`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `self.next = None`. The expression on the right is evaluated before assignment. |
| 26 | Defines a type that groups related data and operations. |
| 28 | Defines the function `__init__` and names the values it receives. |
| 29 | Stores or updates a value with `self.size = 0`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `self.capacity = capacity`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `self.cache = {}`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `self.head = Node()`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `self.tail = Node()`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `self.head.next = self.tail`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `self.tail.prev = self.head`. The expression on the right is evaluated before assignment. |
| 37 | Defines the function `get` and names the values it receives. |
| 38 | Checks `key not in self.cache`. The following branch runs only when this test is true. |
| 39 | Ends this function and gives back `-1`. |
| 40 | Stores or updates a value with `node = self.cache[key]`. The expression on the right is evaluated before assignment. |
| 41 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Ends this function and gives back `node.val`. |
| 45 | Defines the function `put` and names the values it receives. |
| 46 | Checks `key in self.cache`. The following branch runs only when this test is true. |
| 47 | Stores or updates a value with `node = self.cache[key]`. The expression on the right is evaluated before assignment. |
| 48 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 49 | Stores or updates a value with `node.val = value`. The expression on the right is evaluated before assignment. |
| 50 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 51 | Runs the alternative branch when the preceding condition was false. |
| 52 | Stores or updates a value with `node = Node(key, value)`. The expression on the right is evaluated before assignment. |
| 53 | Stores or updates a value with `self.cache[key] = node`. The expression on the right is evaluated before assignment. |
| 54 | Evaluates or continues `self.add_to_head(node)`. Read it together with the surrounding lines to see how the result is used. |
| 55 | Updates a value in place using `self.size += 1`. |
| 56 | Checks `self.size > self.capacity`. The following branch runs only when this test is true. |
| 57 | Stores or updates a value with `node = self.tail.prev`. The expression on the right is evaluated before assignment. |
| 58 | Evaluates or continues `self.cache.pop(node.key)`. Read it together with the surrounding lines to see how the result is used. |
| 59 | Evaluates or continues `self.remove_node(node)`. Read it together with the surrounding lines to see how the result is used. |
| 60 | Updates a value in place using `self.size -= 1`. |
| 62 | Defines the function `remove_node` and names the values it receives. |
| 63 | Stores or updates a value with `node.prev.next = node.next`. The expression on the right is evaluated before assignment. |
| 64 | Stores or updates a value with `node.next.prev = node.prev`. The expression on the right is evaluated before assignment. |
| 66 | Defines the function `add_to_head` and names the values it receives. |
| 67 | Stores or updates a value with `node.next = self.head.next`. The expression on the right is evaluated before assignment. |
| 68 | Stores or updates a value with `node.prev = self.head`. The expression on the right is evaluated before assignment. |
| 69 | Stores or updates a value with `self.head.next = node`. The expression on the right is evaluated before assignment. |
| 70 | Stores or updates a value with `node.next.prev = node`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0146.LRU%20Cache/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
