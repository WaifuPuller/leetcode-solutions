# C++ walkthrough

## Inputs and output

Find the greatest j - i such that i < j and nums[i] <= nums[j]. Return zero if no such pair exists.

## Read the code in order

1. Create a stack of candidate left indices.
2. Scan forward and push an index only when its value is a new minimum.
3. Scan right indices from the end toward the beginning.
4. While the right value is at least the top candidate's value, pop the candidate.
5. Update the best width using right minus left.
6. Return the greatest width.

## Trace an example

For [6,0,8,2,1,5], candidate left indices are 0 and 1. At right index 5, value 5 matches index 1 with value 0, giving width 4.

## Language details

stack<int> holds indices. static_cast<int> allows the reverse loop to reach -1.

## Cost

Each index is pushed and popped at most once. Time is O(n) and the stack uses O(n) space.
