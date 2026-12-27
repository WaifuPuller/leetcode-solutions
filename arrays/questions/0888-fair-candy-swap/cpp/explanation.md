# C++ walkthrough

## Inputs and output

Alice and Bob each have a list of candy box sizes. Find one size from each list to exchange so their total sizes become equal. Return the two sizes in Alice, Bob order.

## Read the code in order

1. Add the sizes in each list.
2. Divide the difference of totals by two.
3. Store Bob's sizes in a set for fast membership checks.
4. For each Alice size, calculate the required Bob size and check the set.
5. Return the matching pair.

## Trace an example

For Alice [1,1] and Bob [2,2], the total difference is −2 and half is −1. Giving Alice's 1 for Bob's 2 makes both totals 3. Return [1,2].

## Language details

accumulate sums the vector. unordered_set provides fast lookup and an initializer list constructs the result.

## Cost

For a and b boxes, building the set and scanning take expected O(a + b) time. The set uses O(b) extra space.
