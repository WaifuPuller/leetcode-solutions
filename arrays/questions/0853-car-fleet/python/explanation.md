# Python walkthrough

## Inputs and output

Cars start at distinct positions on a road and travel toward the same target. Each has a speed. A car catching another slows down to match it. Cars arriving together form a fleet. Count the fleets that reach the target.

## Read the code in order

1. Pair each position with its speed and sort by decreasing position.
2. Set the fleet count and slowest arrival time to zero.
3. Calculate each car's independent arrival time.
4. If the time exceeds the previous maximum, count a new fleet and update the maximum.
5. Return the fleet count.

## Trace an example

For target 12, positions [10,8,0,5,3] and speeds [2,4,1,1,3], times in descending position order are 1, 1, 7, 3, 12. The new maximums are 1, 7, 12, so the answer is 3.

## Language details

zip pairs positions and speeds. sorted with reverse=True orders the pairs from largest position to smallest.

## Cost

Sorting n cars takes O(n log n) time. The sorted car list uses O(n) extra space.
