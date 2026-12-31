# Mice and Cheese in Python3

## Understanding the task

Each cheese is eaten by exactly one mouse. The two possible rewards are reward1[i] and reward2[i]. The first mouse must eat exactly k cheeses. Maximize the total reward.

## Code walkthrough

1. Pretend the second mouse eats every cheese. Add all of reward2 as the starting total.
2. For each cheese, calculate `reward1[i] - reward2[i]`. This is the change in total if the first mouse eats it instead.
3. Sort these differences and choose the k largest. Add them to the starting total.
4. Picking the largest changes is optimal because each choice contributes independently. Even when all differences are negative, exactly k must be chosen.

## Language notes

The type hints describe integer lists and the integer result. Sorting in reverse puts the best changes first.

## Worked example

For `reward1 = [1, 1, 3, 4]`, `reward2 = [4, 4, 1, 1]`, and `k = 2`, the starting total is 10. The differences are `[-3, -3, 2, 3]`. Add 3 and 2 to get 15.

## Time and space

For n cheeses, sorting takes O(n log n) time. The difference array uses O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/mice-and-cheese/submissions/2228588268/).
