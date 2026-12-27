# C++ walkthrough

## Inputs and output

Count triples of indices i < j < k whose values add to target. Different index triples count separately. Return the count modulo 1,000,000,007.

## Read the code in order

1. Create maps for earlier single values and earlier pair sums.
2. For each value, look up the number of pairs that complete the target.
3. Add that count to the answer.
4. For each earlier single value, add its frequency to the new pair sum.
5. Record the current value in the singles map.
6. Return the answer modulo 1,000,000,007.

## Trace an example

For [1,1,2,2,3] and target 5, the two 1s can each pair with either 2 and the final 2? More directly, each 1 combines with either 2 and the 2? The valid values are 1,2,2, giving two triples because there are two choices of 1. The answer is 2.

## Language details

unordered_map stores the frequencies. The iterator from find is checked before reading its value.

## Cost

For n values and d distinct values, time is O(n × d) expected. The maps store distinct values and pair sums. Under the problem's bounded values their size is small.
