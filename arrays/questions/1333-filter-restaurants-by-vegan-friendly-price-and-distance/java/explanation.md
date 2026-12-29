# Filter Restaurants by Vegan-Friendly, Price and Distance in Java

## What the input means

Each restaurant is [id, rating, veganFriendly, price, distance]. Keep restaurants that meet the price and distance limits and, when requested, are vegan friendly. Return IDs ordered by descending rating, then descending ID.

## Code walkthrough

1. Visit each restaurant. Its indices 0 through 4 hold the ID, rating, vegan flag, price and distance.
2. Keep it if the vegan flag is at least the requested flag and both price and distance are within their limits.
3. Sort the kept records by larger rating first. When ratings tie, put the larger ID first.
4. Extract the IDs from the sorted records and return them.

## Language notes

Java sorts a list of int arrays with a comparator. Integer.compare handles descending order.

## Example

If IDs 1 and 3 both pass and have ratings 4 and 8 respectively, return [3,1]. If both ratings were 8, ID 3 would still come first.

## Time and space

Filtering takes O(n), sorting takes O(n log n) in the worst case, and the kept records and output use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/filter-restaurants-by-vegan-friendly-price-and-distance/submissions/2227523389/).
