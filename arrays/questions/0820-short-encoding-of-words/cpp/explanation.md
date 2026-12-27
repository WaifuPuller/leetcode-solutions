# C++ walkthrough

## Inputs and output

Find the minimum length of a string that contains each input word immediately before a # separator, allowing words to share a suffix.

## Read the code in order

1. Remove duplicate words by building a set.
2. For each unique word, visit every position after its first character.
3. Store the substring from that position to the end as a proper suffix.
4. Visit the unique words again. If a word never appeared as a proper suffix, add its length and one separator to the answer.
5. Return the sum. Every omitted word can share the end of a longer word.

## Trace an example

For [time, me, bell], me is a suffix of time. Store time#bell# and share the ending of time for me. The length is 5 + 5 = 10.

## Language details

`unordered_set<string>` removes duplicates and checks membership. `substr(i)` returns the suffix starting at i. References in the loops avoid copying each word.

## Cost

Let n be the number of words and L the maximum word length. Creating and hashing all suffix strings takes O(n L²) expected time and up to O(n L²) character storage.
