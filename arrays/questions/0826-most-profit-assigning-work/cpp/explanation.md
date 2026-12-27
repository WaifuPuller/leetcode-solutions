# C++ walkthrough

## Inputs and output

Each job has a difficulty and a profit. Each worker can complete a job if their ability is at least its difficulty. A worker takes at most one job, and jobs may be reused. Find the largest total profit.

## Read the code in order

1. Pair each difficulty with its corresponding profit and sort the pairs by difficulty.
2. Sort worker abilities so every later worker can do all jobs already considered.
3. Keep an index into the jobs, the best reachable profit, and a running total. Start all three at zero.
4. For each worker, advance the index while the next job is within their ability. Update the best profit with each job.
5. Add the best profit to the total for that worker. Return the total after all workers.

## Trace an example

For difficulties [2,4,6,8,10], profits [10,20,30,40,50] and workers [4,5,6,7], the best reachable profits are 20, 20, 30 and 30. Their sum is 100.

## Language details

A `pair<int, int>` stores difficulty in `first` and profit in `second`. Sorting pairs orders them by the first value, then the second. The worker vector is sorted in place.

## Cost

For n jobs and m workers, sorting takes O(n log n + m log m) time. The scan takes O(n + m). The paired jobs and sorted workers use O(n + m) space in the Python and Java versions. C++ sorts the worker input in place and stores O(n) job pairs.
