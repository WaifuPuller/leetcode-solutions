# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Sort points by coordinates.
2. Build one chain, removing turns that bend inward.
3. Build the opposite chain in reverse order.
4. Combine chains without repeating endpoints.

The cross product sign tells which way three points turn. The stack holds indices of current boundary candidates.

## Example

For points at the four corners of a square and one center point, return the four corners.

## Cost

O(n log n) time and O(n) space.

A zero cross product means three points are collinear and boundary points must be retained.
