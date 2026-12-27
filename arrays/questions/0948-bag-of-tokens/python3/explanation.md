# Python3 walkthrough

## Inputs and output

Spend power to play a token face up and gain one score, or spend one score to play a token face down and gain its power. Maximize the score reached at any time.

## Read the code in order

1. Sort the tokens by power cost.
2. Set pointers at the cheapest and most expensive tokens.
3. If the cheapest token is affordable, spend power and gain one score.
4. Otherwise, if score is positive, spend one score to play the most expensive token face down.
5. Stop if neither action is possible. Update the best score after each face-up play.
6. Return the best score.

## Trace an example

For tokens [100,200,300,400] and power 200, play 100 face up for score 1. Play 400 face down to reach power 500, then play 200 and 300 face up. The best score is 2.

## Language details

max keeps the greatest score seen, even if a later face-down play reduces the current score.

## Cost

Sorting takes O(n log n) time and the two-pointer scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort in place with implementation-dependent sorting space.
