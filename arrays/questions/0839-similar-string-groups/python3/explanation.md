# Python3 walkthrough

## Inputs and output

All strings are anagrams of one another. Two strings are similar when they are identical or can be made identical by swapping two positions in one string. Count the connected groups of similar strings.

## Read the code in order

1. Create a seen array and a group counter.
2. For each unseen string, increase the group count and put its index on the stack.
3. Pop an index and compare its string with each unseen string.
4. Count differing positions, stopping once there are more than two. Because all strings are anagrams, at most two differences means they are similar.
5. Mark similar strings as seen and push their indices. Continue until the stack is empty, then start the next group if needed.
6. Return the number of groups.

## Trace an example

For ['tars','rats','arts','star'], tars is similar to rats and rats is similar to arts. These three form one group. Star has no connection to them and forms a second group.

## Language details

`zip` pairs corresponding characters. A list supports stack operations through `append` and `pop`. The boolean list records which indices have been discovered.

## Cost

For n strings of length L, checking pairs takes O(n² L) time in the worst case. The seen array and traversal stack use O(n) extra space.
