# Java walkthrough

## Inputs and output

Build a class that records votes at increasing times. Given a time t, return the person leading at or before t. When counts tie, the most recently voted person leads.

## Read the code in order

1. Store the sorted times and prepare an array of leaders.
2. Count votes in a map while visiting persons in order.
3. If the new count reaches or exceeds the best count, update the leader. This handles ties.
4. Save the leader after every vote.
5. For q(t), binary-search for the last time at most t.
6. Return the leader saved at that index.

## Trace an example

For persons [0,1,1,0] and times [0,5,10,15], the leaders are [0,1,1,0]. At time 12, the last vote was at 10, so person 1 leads. At 15 the tie goes to person 0.

## Language details

Arrays.binarySearch returns a negative encoded insertion point when t is absent. Convert it to the preceding index using -index - 2.

## Cost

Preprocessing uses O(n) expected time and O(n) space. Each query takes O(log n) time.
