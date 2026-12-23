# Insert Delete GetRandom O(1) — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Support insert, remove and random access in constant expected time.

## Follow the approach

Combine an array with a value-to-index map; remove by swapping with the last value.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `RandomizedSet() {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Marks the boundary of a code block. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Checks `(d.count(val)) `. The following branch runs only when this test is true. |
| 12 | Ends this function and gives back `false`. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `d[val] = q.size()`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `q.push_back(val);`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Ends this function and gives back `true`. |
| 17 | Marks the boundary of a code block. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Checks `(!d.count(val)) `. The following branch runs only when this test is true. |
| 21 | Ends this function and gives back `false`. |
| 22 | Marks the boundary of a code block. |
| 23 | Stores or updates a value with `int i = d[val]`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `d[q.back()] = i`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `q[i] = q.back()`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `q.pop_back();`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `d.erase(val);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Ends this function and gives back `true`. |
| 29 | Marks the boundary of a code block. |
| 31 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 32 | Ends this function and gives back `q[rand() % q.size()]`. |
| 33 | Marks the boundary of a code block. |
| 35 | Sets the visibility of the members that follow. |
| 36 | Evaluates or continues `unordered_map<int, int> d;`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Evaluates or continues `vector<int> q;`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Marks the boundary of a code block. |
| 40 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Evaluates or continues `* Your RandomizedSet object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Stores or updates a value with `* RandomizedSet* obj = new RandomizedSet()`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `* bool param_1 = obj->insert(val)`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `* bool param_2 = obj->remove(val)`. The expression on the right is evaluated before assignment. |
| 45 | Stores or updates a value with `* int param_3 = obj->getRandom()`. The expression on the right is evaluated before assignment. |
| 46 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0380.Insert%20Delete%20GetRandom%20O(1)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
