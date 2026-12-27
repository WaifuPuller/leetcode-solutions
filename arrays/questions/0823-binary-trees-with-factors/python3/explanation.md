# Python3 walkthrough

## Inputs and output

Count binary trees whose node values come from a unique array of integers greater than one. Each internal node equals the product of its two children. Values may be reused. Return the count modulo 1,000,000,007.

## Read the code in order

1. Sort the values so all possible children are processed before their parent.
2. Create a map from root value to the number of trees rooted there. Start each root's count at one for its leaf tree.
3. For each smaller left value, check whether it divides the root evenly.
4. If the quotient is a previously processed value, multiply the left and right tree counts and add the result to the root count.
5. Save the count for this root. Add all root counts and reduce the final result modulo 1,000,000,007.

## Trace an example

For [2,4,5,10], each value gives one leaf. Root 4 also has children 2 and 2. Root 10 has children 2 and 5 or 5 and 2. The total is 4 + 1 + 2 = 7.

## Language details

A dictionary maps integer roots to counts. `//` performs integer division and `%` computes the remainder. Python integers can grow as needed. The map is updated after its loop finishes.

## Cost

For n values, sorting takes O(n log n) and checking factor pairs takes O(n²) time. The map and sorted values use O(n) extra space.
