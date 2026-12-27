# Python walkthrough

## Inputs and output

Hire exactly k workers. Worker i has a quality and a minimum wage. Everyone must receive the same pay per unit of quality, and each worker must receive at least their minimum wage. Find the smallest total payment.

## Read the code in order

1. Compute each worker's minimum rate and sort by rate.
2. Insert each quality into a max heap and update the running sum.
3. If there are more than k qualities, remove the largest.
4. When the heap contains k workers, multiply the sum by the current rate and update the minimum.
5. Return the best cost.

## Trace an example

For quality [10,20,5], wage [70,50,30], k = 2, rates are 7, 2.5, 6. At rate 6, qualities 20 and 5 cost 150. At rate 7, qualities 10 and 5 cost 105, the minimum.

## Language details

heapq is a min heap. Store negative qualities so the largest original quality is removed first.

## Cost

Sorting and heap operations take O(n log n) time. The worker order and heap take O(n) extra space.
