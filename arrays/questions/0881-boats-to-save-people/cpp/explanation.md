# C++ walkthrough

## Inputs and output

Each boat can carry at most two people with a combined weight no greater than limit. Given each person's weight, return the minimum number of boats required.

## Read the code in order

1. Sort the weights in increasing order.
2. Place pointers at the lightest and heaviest remaining people.
3. If they fit together, advance the light pointer.
4. Always move the heavy pointer inward and count one boat.
5. Repeat until no people remain.

## Trace an example

For people [3,2,2,1] and limit 3, pair 2 with 1. The other 2 and the 3 each need a boat. The answer is 3.

## Language details

sort orders the vector in place. Casting size to int allows the right index to move below zero safely.

## Cost

Sorting takes O(n log n) time and the two pointers take O(n). The Python copy uses O(n) space. Java and C++ sorting may use additional stack space.
