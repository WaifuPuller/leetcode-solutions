# Insert Delete GetRandom O(1) — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Support insert, remove and random access in constant expected time.

## Follow the approach

Combine an array with a value-to-index map; remove by swapping with the last value.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private Map<Integer, Integer> d = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `private List<Integer> q = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `private Random rnd = new Random()`. The expression on the right is evaluated before assignment. |
| 9 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 10 | Marks the boundary of a code block. |
| 12 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 13 | Checks `(d.containsKey(val)) `. The following branch runs only when this test is true. |
| 14 | Ends this function and gives back `false`. |
| 15 | Marks the boundary of a code block. |
| 16 | Evaluates or continues `d.put(val, q.size());`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `q.add(val);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Ends this function and gives back `true`. |
| 19 | Marks the boundary of a code block. |
| 21 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 22 | Checks `(!d.containsKey(val)) `. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `false`. |
| 24 | Marks the boundary of a code block. |
| 25 | Stores or updates a value with `int i = d.get(val)`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `d.put(q.get(q.size() - 1), i);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `q.set(i, q.get(q.size() - 1));`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `q.remove(q.size() - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Evaluates or continues `d.remove(val);`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Ends this function and gives back `true`. |
| 31 | Marks the boundary of a code block. |
| 33 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 34 | Ends this function and gives back `q.get(rnd.nextInt(q.size()))`. |
| 35 | Marks the boundary of a code block. |
| 36 | Marks the boundary of a code block. |
| 38 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Evaluates or continues `* Your RandomizedSet object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Stores or updates a value with `* RandomizedSet obj = new RandomizedSet()`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `* boolean param_1 = obj.insert(val)`. The expression on the right is evaluated before assignment. |
| 42 | Stores or updates a value with `* boolean param_2 = obj.remove(val)`. The expression on the right is evaluated before assignment. |
| 43 | Stores or updates a value with `* int param_3 = obj.getRandom()`. The expression on the right is evaluated before assignment. |
| 44 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0380.Insert%20Delete%20GetRandom%20O(1)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
