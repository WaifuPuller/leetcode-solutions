# Python walkthrough

## Inputs and output

There are n available people. Each job requires a group of people and earns a profit. Count subsets of jobs using at most n people and earning at least minProfit. Return the count modulo 1,000,000,007.

## Read the code in order

1. Create a table of counts indexed by people used and capped profit.
2. Set the empty selection count to one.
3. For each job, walk people counts downward so the job is used at most once.
4. For each profit bucket, add its count to the bucket reached by taking the job. Cap profit at the target and reduce counts modulo the required number.
5. Sum all counts in the target bucket.

## Trace an example

With n = 5, minProfit = 3, group = [2,2], profit = [2,3], only the second job and both jobs qualify. Both choices fit within five people, so the answer is 2.

## Language details

A list of lists holds the count table. The reverse range includes zero and visits larger people counts first.

## Cost

For m jobs, n people and target p, time is O(m × n × (p + 1)) and extra space is O(n × (p + 1)).
