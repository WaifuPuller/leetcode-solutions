# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence.

1. Split each entry into a count and domain.
2. Add the count to the full domain.
3. Add it again for each suffix beginning after a dot.
4. Format the totals as count and domain.

The counter groups identical suffix strings from different entries.

## Example

For 9001 discuss.example.com, each of discuss.example.com, example.com and com receives 9001.

## Cost

O(total character copying) time and O(number of distinct subdomains) map entries.

The output order is unrestricted.
