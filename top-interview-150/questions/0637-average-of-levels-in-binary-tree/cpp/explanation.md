# Average of Levels in Binary Tree — C++

## The idea

A level contains nodes the same distance from the root. A queue keeps nodes in the order we discover them. At the start of each loop, the queue holds exactly one level. We add its values, then divide by the number of nodes.

For the tree with levels [3], [9, 20], and [15, 7], the sums are 3, 29, and 22. Dividing by 1, 2, and 2 gives [3, 14.5, 11].

## Read the code

The line numbers refer to [solution.cpp](solution.cpp).

| Lines | Meaning |
|---:|---|
| 1–2 | Make standard C++ library types available. |
| 4–6 | Define the solution class and the method LeetCode calls. A TreeNode pointer refers to a node in the provided tree. |
| 7–8 | Create the list of answers. An empty tree has no levels, so return the empty list. |
| 9–10 | Create a queue and add the root. The first node added is the first removed. |
| 11–13 | Repeat while nodes remain. Save the current queue size before adding children. Use a decimal number for the running sum. |
| 14–17 | Remove exactly the saved number of nodes and add each value to the sum. The arrow accesses a member through a pointer. |
| 18–19 | Add each child that exists to the queue for the next level. |
| 20–21 | Finish the current level and add its average to the answer. |
| 22–24 | Return the averages in level order and close the method and class. |

## Cost

Each node enters and leaves the queue once, so time is O(n). The queue can hold O(n) nodes in the widest level.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/average-of-levels-in-binary-tree/submissions/2224137043/).
