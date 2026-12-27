# Java walkthrough

## Inputs and output

Each person has a quietness score. Smaller scores mean quieter people. Each pair [a,b] says a is richer than b. For each person, find the quietest person among everyone at least as rich as them, including themselves.

## Read the code in order

1. Build a list of richer neighbors for every person.
2. Initialize answers to -1 to mark people not yet processed.
3. For a person, start with that person as the quietest candidate.
4. Recursively find the best answer for each richer neighbor and compare scores.
5. Save the best index and repeat for every person.

## Trace an example

If 2 is richer than 1 and 1 is richer than 0, person 0 can consider 0, 1 and 2. With quiet = [5,3,1], person 2 has the smallest score, so answer[0] is 2.

## Language details

ArrayList stores each person's neighbors. Arrays.fill sets the initial cache to -1. The recursive method returns an index.

## Cost

For n people and m relationships, each node and edge is processed once. Time is O(n + m), and graph storage plus recursion uses O(n + m) space.
