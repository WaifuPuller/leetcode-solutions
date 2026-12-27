# 804. Unique Morse Code Words

[Open on LeetCode](https://leetcode.com/problems/unique-morse-code-words/)

## The problem

Count distinct Morse-code representations of the given lowercase words.

## Concepts from the beginning

Translate each letter using a fixed table and put each complete encoding in a set.

## Step by step

1. Look up the code for each character.
2. Concatenate a word's codes without separators.
3. Insert each encoding into a set and return the set size.

## Walk through an example

The words [gin,zen] both encode to --...-., giving one distinct encoding.

## Cost and implementation details

O(total characters) time and space proportional to distinct encodings.

Different words can share an encoding because letter boundaries are removed.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/unique-morse-code-words/submissions/2225645169/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/unique-morse-code-words/submissions/2225645512/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/unique-morse-code-words/submissions/2225645837/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/unique-morse-code-words/submissions/2225646194/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0804.Unique%20Morse%20Code%20Words/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
