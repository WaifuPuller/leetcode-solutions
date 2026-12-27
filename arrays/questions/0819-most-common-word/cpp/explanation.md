# C++ walkthrough

## Inputs and output

Return the most frequent word in a paragraph after excluding the banned words. Words are case-insensitive and the answer must be lowercase. Punctuation separates words.

## Read the code in order

1. Build a set of banned words for quick membership tests.
2. Convert letters to lowercase and split on nonletters. The C++ version builds one word at a time and appends a final separator to process the last word.
3. Skip empty and banned words.
4. Increase the word's frequency in the map. Compare it with the current best word's count.
5. Return the best word after all words have been processed.

## Trace an example

For 'Bob hit a ball, the hit BALL flew far after it was hit.' with banned = ['hit'], skip all three instances of hit. Both ball and BALL become ball, giving ball a count of 2. Every other allowed word occurs once, so return 'ball'.

## Language details

`unordered_set` stores banned words and `unordered_map` stores counts. The character loop converts uppercase ASCII letters to lowercase. A space appended to the paragraph flushes the final word. `clear()` resets the word buffer.

## Cost

Let n be the paragraph length and b the total length of banned words. Expected time is O(n + b) with hash tables. The cleaned text and stored words use O(n + b) space.
