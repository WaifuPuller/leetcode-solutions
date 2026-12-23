# LRU Cache — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `int key, val;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `Node prev, next;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `Node() {`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 11 | Evaluates or continues `Node(int key, int val) {`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `this.key = key`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `this.val = val`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Evaluates or continues `private int size;`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `private int capacity;`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `private Node head = new Node()`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `private Node tail = new Node()`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `private Map<Integer, Node> cache = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `this.capacity = capacity`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `head.next = tail`. The expression on the right is evaluated before assignment. |
| 27 | Stores or updates a value with `tail.prev = head`. The expression on the right is evaluated before assignment. |
| 28 | Marks the boundary of a code block. |
| 30 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 31 | Checks `(!cache.containsKey(key)) `. The following branch runs only when this test is true. |
| 32 | Ends this function and gives back `-1`. |
| 33 | Marks the boundary of a code block. |
| 34 | Stores or updates a value with `Node node = cache.get(key)`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Ends this function and gives back `node.val`. |
| 38 | Marks the boundary of a code block. |
| 40 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 41 | Checks `(cache.containsKey(key)) `. The following branch runs only when this test is true. |
| 42 | Stores or updates a value with `Node node = cache.get(key)`. The expression on the right is evaluated before assignment. |
| 43 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Stores or updates a value with `node.val = value`. The expression on the right is evaluated before assignment. |
| 45 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 47 | Stores or updates a value with `Node node = new Node(key, value)`. The expression on the right is evaluated before assignment. |
| 48 | Evaluates or continues `cache.put(key, node);`. Read it together with the surrounding lines to see how the result is used. |
| 49 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 50 | Checks `(++size > capacity) `. The following branch runs only when this test is true. |
| 51 | Stores or updates a value with `node = tail.prev`. The expression on the right is evaluated before assignment. |
| 52 | Evaluates or continues `cache.remove(node.key);`. Read it together with the surrounding lines to see how the result is used. |
| 53 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 54 | A comment for the reader. The program does not execute it. |
| 55 | Marks the boundary of a code block. |
| 56 | Marks the boundary of a code block. |
| 57 | Marks the boundary of a code block. |
| 59 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 60 | Stores or updates a value with `node.prev.next = node.next`. The expression on the right is evaluated before assignment. |
| 61 | Stores or updates a value with `node.next.prev = node.prev`. The expression on the right is evaluated before assignment. |
| 62 | Marks the boundary of a code block. |
| 64 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 65 | Stores or updates a value with `node.next = head.next`. The expression on the right is evaluated before assignment. |
| 66 | Stores or updates a value with `node.prev = head`. The expression on the right is evaluated before assignment. |
| 67 | Stores or updates a value with `head.next = node`. The expression on the right is evaluated before assignment. |
| 68 | Stores or updates a value with `node.next.prev = node`. The expression on the right is evaluated before assignment. |
| 69 | Marks the boundary of a code block. |
| 70 | Marks the boundary of a code block. |
| 72 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 73 | Evaluates or continues `* Your LRUCache object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 74 | Stores or updates a value with `* LRUCache obj = new LRUCache(capacity)`. The expression on the right is evaluated before assignment. |
| 75 | Stores or updates a value with `* int param_1 = obj.get(key)`. The expression on the right is evaluated before assignment. |
| 76 | Evaluates or continues `* obj.put(key,value);`. Read it together with the surrounding lines to see how the result is used. |
| 77 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0146.LRU%20Cache/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
