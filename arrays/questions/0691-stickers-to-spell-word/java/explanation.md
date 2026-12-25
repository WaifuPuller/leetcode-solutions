# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Start with no target positions covered.
2. For each state, try adding a sticker's available letters.
3. Mark newly covered positions and enqueue unseen masks.
4. Return the number of layers when every position is covered, or −1 if unreachable.

The counter limits how often each letter from a sticker can be used in one transition.

## Example

With sticker [ab] and target abb, two stickers can supply the letters.

## Cost

O(2^L × stickers × (L + sticker length)) time, O(2^L) visited space.

A bit records whether one target position has been filled.
