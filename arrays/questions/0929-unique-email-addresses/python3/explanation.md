# Python3 walkthrough

## Inputs and output

Count distinct email addresses after applying the local-name rules. Before @, dots are ignored and a plus sign causes the rest of the local name to be ignored. The domain stays unchanged.

## Read the code in order

1. Create an empty set of normalized addresses.
2. Read each email and separate its local name and domain.
3. Stop reading the local name at the first plus sign.
4. Remove dots from the local name.
5. Join the cleaned local name and original domain, then add the result to the set.
6. Return the number of distinct addresses.

## Trace an example

"a.b+c@example.com" becomes "ab@example.com". "ab@example.com" becomes the same address, so together they count as one.

## Language details

replace removes every dot from the local name. A set automatically removes duplicates.

## Cost

For total input length L, processing takes O(L) expected time. The set stores normalized addresses using O(L) space.
