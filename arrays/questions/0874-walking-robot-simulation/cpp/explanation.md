# C++ walkthrough

## Inputs and output

A robot starts at (0,0) facing north. Commands -1 and -2 turn right and left. Positive commands move forward that many units, stopping before any obstacle. Return the greatest squared distance from the origin reached at any moment.

## Read the code in order

1. Put all obstacle coordinates in a set.
2. Start at the origin facing north with a best distance of zero.
3. For a turn, change the direction index modulo four.
4. For a forward command, calculate the next coordinate. Stop if blocked, otherwise move and update the best squared distance.
5. Return the largest squared distance.

## Trace an example

For commands [4,-1,3] and no obstacles, move north to (0,4), turn east, then move to (3,4). The maximum squared distance is 3² + 4² = 25.

## Language details

set<pair<int,int>> stores obstacle coordinates in order. The 1LL literal promotes the distance calculation to long long.

## Cost

For n commands and m obstacles, each forward command moves at most 9 units. Python and Java hash sets give expected O(n + m) time. The C++ ordered set takes O((n + m) log(m + 1)) time. Extra space is O(m).
