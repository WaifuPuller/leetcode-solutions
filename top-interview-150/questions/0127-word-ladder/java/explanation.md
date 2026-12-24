# Word Ladder — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the shortest word transformation sequence.

## Follow the approach

Breadth-first search words reachable by changing one letter.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private Set<String> words;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `words = new HashSet<>(wordList)`. The expression on the right is evaluated before assignment. |
| 9 | Checks `(!words.contains(endWord)) `. The following branch runs only when this test is true. |
| 10 | Ends this function and gives back `0`. |
| 11 | Marks the boundary of a code block. |
| 12 | Stores or updates a value with `Queue<String> q1 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `Queue<String> q2 = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `Map<String, Integer> m1 = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 15 | Stores or updates a value with `Map<String, Integer> m2 = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `q1.offer(beginWord);`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `q2.offer(endWord);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Evaluates or continues `m1.put(beginWord, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `m2.put(endWord, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Repeats the enclosed steps while `(!q1.isEmpty() && !q2.isEmpty()) ` remains true. |
| 21 | Stores or updates a value with `int t = q1.size() <= q2.size() ? extend(m1, m2, q1) : extend(m2, m1, q2)`. The expression on the right is evaluated before assignment. |
| 22 | Checks `(t != -1) `. The following branch runs only when this test is true. |
| 23 | Ends this function and gives back `t + 1`. |
| 24 | Marks the boundary of a code block. |
| 25 | Marks the boundary of a code block. |
| 26 | Ends this function and gives back `0`. |
| 27 | Marks the boundary of a code block. |
| 29 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 30 | Repeats the enclosed steps using `(int i = q.size(); i > 0; --i) `. Each iteration updates the loop variables. |
| 31 | Stores or updates a value with `String s = q.poll()`. The expression on the right is evaluated before assignment. |
| 32 | Stores or updates a value with `int step = m1.get(s)`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `char[] chars = s.toCharArray()`. The expression on the right is evaluated before assignment. |
| 34 | Repeats the enclosed steps using `(int j = 0; j < chars.length; ++j) `. Each iteration updates the loop variables. |
| 35 | Stores or updates a value with `char ch = chars[j]`. The expression on the right is evaluated before assignment. |
| 36 | Repeats the enclosed steps using `(char k = 'a'; k <= 'z'; ++k) `. Each iteration updates the loop variables. |
| 37 | Stores or updates a value with `chars[j] = k`. The expression on the right is evaluated before assignment. |
| 38 | Stores or updates a value with `String t = new String(chars)`. The expression on the right is evaluated before assignment. |
| 39 | Checks `(!words.contains(t) \\|\\| m1.containsKey(t)) `. The following branch runs only when this test is true. |
| 40 | Skips to the next loop iteration. |
| 41 | Marks the boundary of a code block. |
| 42 | Checks `(m2.containsKey(t)) `. The following branch runs only when this test is true. |
| 43 | Ends this function and gives back `step + 1 + m2.get(t)`. |
| 44 | Marks the boundary of a code block. |
| 45 | Evaluates or continues `q.offer(t);`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Evaluates or continues `m1.put(t, step + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 47 | Marks the boundary of a code block. |
| 48 | Stores or updates a value with `chars[j] = ch`. The expression on the right is evaluated before assignment. |
| 49 | Marks the boundary of a code block. |
| 50 | Marks the boundary of a code block. |
| 51 | Ends this function and gives back `-1`. |
| 52 | Marks the boundary of a code block. |
| 53 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0127.Word%20Ladder/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Put dictionary words in a set and begin searches from both the start and end words.
2. Expand the smaller frontier by replacing each character with each possible letter. Track the distance to each new word.
3. When a generated word has already been reached from the opposite side, combine the distances and count the words.

**Example.** For hit to cog through hot, dot, dog, the ladder has five words.
