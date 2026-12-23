# Guess Number Higher or Lower — Python

The provided `guess` function tells us whether our number is too high, too low, or correct. Each comparison removes half of the remaining possibilities.

## Read the code

The imports at the top provide standard library names. This solution does not need them.

| Line | What it does |
|---:|---|
| 16 | Defines the class LeetCode calls. |
| 18 | Defines the method with the upper bound n. |
| 19 | Sets the inclusive range to 1 through n. |
| 20 | Continues while the range is nonempty. |
| 21 | Computes the middle number using integer division. |
| 22 | Asks the provided API about the middle number. |
| 23 | Checks whether the guess is correct. |
| 24 | Returns the correct number. |
| 25 | Checks whether the guess was too high. |
| 26 | Removes the guess and all larger numbers. |
| 27 | Handles a guess that was too low. |
| 28 | Removes the guess and all smaller numbers. |

## Trace an example

With n = 10 and answer 6, the first guess is 5. The API returns 1, so left becomes 6. The next guess is 8. The API returns -1, so right becomes 7. Guess 6 returns 0 and the method returns 6.

Time is O(log n), with O(1) extra space.

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0374.Guess%20Number%20Higher%20or%20Lower/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).

## Worked explanation

1. The supplied guess function reports whether a guess is too high, too low, or correct.
2. Search the numbers from 1 through n. A too-low guess rules out that number and everything smaller.
3. A too-high guess rules out that number and everything larger. Return the matching number.

**Example.** For n = 10 and hidden number 6, guessing 5 tells us to search above 5.
