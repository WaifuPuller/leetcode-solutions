# Python walkthrough

## Inputs and output

Rearrange nums so that values at even indices are even and values at odd indices are odd. The input contains equal numbers of even and odd values.

## Read the code in order

1. Start the even pointer at zero and the odd pointer at one.
2. If the even position holds an even value, advance it by two.
3. Otherwise, if the odd position holds an odd value, advance it by two.
4. If both positions are wrong, swap their values and advance both pointers.
5. Return the rearranged array.

## Trace an example

For [4,2,5,7], index 0 is correct. Index 2 holds odd 5 and index 1 holds even 2. Swap them to get [4,5,2,7], which satisfies the rule.

## Language details

Tuple assignment swaps two list elements without a temporary variable.

## Cost

Each pointer visits at most n/2 positions, giving O(n) time and O(1) extra space.
