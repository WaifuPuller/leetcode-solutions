# Python3 walkthrough

## What goes in and comes out

The function receives the list of numbers and k, the maximum number of groups. It returns a decimal score. Each group must contain neighboring elements. For [9, 1, 2, 3, 9] and k = 3, the answer is 20.

## Read the code in order

1. **n** is the number of elements. **prefix** starts with zero. Each next entry adds the next number. For [9, 1, 2, 3, 9], prefix is [0, 9, 10, 12, 15, 24].
2. **dp** stores the best scores for the previous group count. With zero groups only zero elements can be covered, so dp[0] starts at zero and other entries represent impossible choices.
3. **groups** counts how many groups the new layer must contain. **current** holds the results for that layer. **end** is how many elements of the input have been used.
4. **cut** marks the start of the last group. The earlier groups use the first cut numbers. Subtracting prefix[cut] from prefix[end] finds the last group's sum. Dividing by end - cut gives its average.
5. Add that average to dp[cut]. The maximum over all valid cuts is current[end]. After finishing the layer, assign current to dp. After k layers, dp[n] covers the entire input.

## Trace a cut

With end = 5 and cut = 4, the last group contains only 9. Its sum is prefix[5] - prefix[4] = 24 - 15 = 9 and its length is 1. The best two-group score for [9, 1, 2, 3] is 11, from [9] and [1, 2, 3]. Adding 9 gives 20.

## Language details

Python lists start at index zero. range excludes its upper bound, so range(groups - 1, end) never creates an empty final group. float(end - cut) keeps division decimal in both Python versions. max keeps the better score.

## Why it works

Every valid partition has a final group. Trying all its possible starting positions covers every partition. The earlier groups are already optimal by the previous layer's definition. Since all numbers are positive, splitting a group improves the score, so using exactly k groups is sufficient.

## Complexity

O(k n²) time for the group, end and cut loops. O(n) extra space for the prefix sums and two score arrays.
