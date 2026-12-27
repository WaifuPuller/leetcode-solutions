# C++ walkthrough

## Inputs and output

Lemonade costs $5. Customers pay with $5, $10 or $20 bills in the given order. Start with no change. Return whether you can give every customer the correct change.

## Read the code in order

1. Start the counts of fives and tens at zero.
2. Read each bill in order.
3. For a five, increase its count. For a ten, require and spend one five, then keep the ten.
4. For a twenty, first try a ten and a five. Otherwise try three fives. Return false if neither is available.
5. Return true after serving everyone.

## Trace an example

For [5,5,5,10,20], the first three payments give three fives. The $10 costs one five in change. The $20 costs a ten and a five. Everyone receives change, so return true.

## Language details

The range-based for loop visits each element in the vector. The counters are ordinary integers.

## Cost

Each bill is processed once, giving O(n) time and O(1) extra space.
