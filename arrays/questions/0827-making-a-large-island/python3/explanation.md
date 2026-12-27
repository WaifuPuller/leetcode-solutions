# Python3 walkthrough

## Inputs and output

In a square grid of zeros and ones, change at most one zero into a one. Return the maximum number of ones in a group connected up, down, left or right.

## Read the code in order

1. Define four direction offsets for moving to neighboring cells.
2. Scan the grid. Whenever an unlabeled land cell is found, start a stack-based search and mark it with the next label.
3. Pop cells from the stack, count them, and add each adjacent unlabeled land cell after marking it. Marking on insertion prevents duplicate visits.
4. Save the island's area under its label and update the best existing area.
5. Scan zeros. Gather the labels of adjacent islands in a set so the same island is counted only once.
6. Add one for the zero and the area of each distinct neighbor. Update the best result and return it after the scan.

## Trace an example

For [[1,0],[0,1]], the two land cells receive different labels and each has area 1. Either zero touches both islands. Flipping it creates an island of size 1 + 1 + 1 = 3. A grid of all ones already has the maximum possible area.

## Language details

A list works as a stack using `append` and `pop`. A tuple stores a row and column. A dictionary maps labels to areas, and a set removes duplicate neighboring labels. The grid is modified in place.

## Cost

For an n by n grid, each cell is visited a constant number of times. Expected time is O(n²) and extra space is O(n²) for the traversal stack and area table.
