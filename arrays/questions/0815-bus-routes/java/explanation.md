# Java walkthrough

## Inputs and output

Each route lists the stops visited by one bus forever. Starting at source, find the fewest buses needed to reach target. Return -1 if no connection exists, or 0 if already there.

## Read the code in order

1. Check source == target first. No bus is needed when both stops are the same.
2. Build busesAt (called buses_at in Python), a map from each stop to a list of route indices. An index identifies a bus.
3. Add all buses at the source to the queue and mark them seen. Marking on insertion prevents duplicates.
4. The count starts at 1 because the initial queue already represents one bus ride. Process exactly the current queue size before increasing count.
5. For every stop on the current bus, return count if it is the target. Otherwise remove the stop's list from the map and enqueue unseen buses from that list.
6. If the queue empties without reaching the target, return -1.

## Trace an example

For routes [[1,2,7],[3,6,7]], source 1 and target 6, the first layer contains bus 0. Stop 7 connects it to bus 1. The second layer visits stop 6, so the answer is 2.

## Language details

HashMap maps stops to lists of integer bus indices. computeIfAbsent creates a list when needed. ArrayDeque implements the queue. The boolean array uses each bus index as a position. remove returns null for an already processed stop.

## Cost

Let S be the total number of stop entries and B the number of buses. Building the map and scanning each route take O(S + B) expected time with hash maps. The map, queue and visited flags use O(S + B) space.
