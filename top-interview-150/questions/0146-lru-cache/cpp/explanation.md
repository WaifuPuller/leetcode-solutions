# LRU Cache — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Implement a least-recently-used cache.

## Follow the approach

Use a map for lookup and a doubly linked list for recency.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Defines a type that groups related data and operations. |
| 8 | Evaluates or continues `int key, val;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `Node* prev;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `Node* next;`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `Node(int key, int val)`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Evaluates or continues `, next(nullptr) {}`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Marks the boundary of a code block. |
| 18 | Evaluates or continues `int size;`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `int capacity;`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Evaluates or continues `Node* head;`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `Node* tail;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Evaluates or continues `unordered_map<int, Node*> cache;`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 25 | Stores or updates a value with `node->prev->next = node->next`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `node->next->prev = node->prev`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 29 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 30 | Stores or updates a value with `node->next = head->next`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `node->prev = head`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `head->next->prev = node`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `head->next = node`. The expression on the right is evaluated before assignment. |
| 34 | Marks the boundary of a code block. |
| 36 | Sets the visibility of the members that follow. |
| 37 | Evaluates or continues `LRUCache(int capacity)`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 39 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 40 | Stores or updates a value with `head = new Node(0, 0)`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `tail = new Node(0, 0)`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `head->next = tail`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `tail->prev = head`. The expression on the right is evaluated before assignment. |
| 44 | Marks the boundary of a code block. |
| 46 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 47 | Checks `(!(cache.find(key) != cache.end())) `. The following branch runs only when this test is true. |
| 48 | Ends this function and gives back `-1`. |
| 49 | Marks the boundary of a code block. |
| 50 | Stores or updates a value with `Node* node = cache[key]`. The expression on the right is evaluated before assignment. |
| 51 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 52 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 53 | Ends this function and gives back `node->val`. |
| 54 | Marks the boundary of a code block. |
| 56 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 57 | Checks `((cache.find(key) != cache.end())) `. The following branch runs only when this test is true. |
| 58 | Stores or updates a value with `Node* node = cache[key]`. The expression on the right is evaluated before assignment. |
| 59 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 60 | Stores or updates a value with `node->val = value`. The expression on the right is evaluated before assignment. |
| 61 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 62 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 63 | Stores or updates a value with `Node* node = new Node(key, value)`. The expression on the right is evaluated before assignment. |
| 64 | Stores or updates a value with `cache[key] = node`. The expression on the right is evaluated before assignment. |
| 65 | Evaluates or continues `addToHead(node);`. Read it together with the surrounding lines to see how the result is used. |
| 66 | Checks `(++size > capacity) `. The following branch runs only when this test is true. |
| 67 | Stores or updates a value with `node = tail->prev`. The expression on the right is evaluated before assignment. |
| 68 | Evaluates or continues `cache.erase(node->key);`. Read it together with the surrounding lines to see how the result is used. |
| 69 | Evaluates or continues `removeNode(node);`. Read it together with the surrounding lines to see how the result is used. |
| 70 | A comment for the reader. The program does not execute it. |
| 71 | Marks the boundary of a code block. |
| 72 | Marks the boundary of a code block. |
| 73 | Marks the boundary of a code block. |
| 74 | Marks the boundary of a code block. |
| 76 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 77 | Evaluates or continues `* Your LRUCache object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 78 | Stores or updates a value with `* LRUCache* obj = new LRUCache(capacity)`. The expression on the right is evaluated before assignment. |
| 79 | Stores or updates a value with `* int param_1 = obj->get(key)`. The expression on the right is evaluated before assignment. |
| 80 | Evaluates or continues `* obj->put(key,value);`. Read it together with the surrounding lines to see how the result is used. |
| 81 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0146.LRU%20Cache/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
