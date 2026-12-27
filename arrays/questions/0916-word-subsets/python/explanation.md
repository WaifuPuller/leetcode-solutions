# Python walkthrough

## Inputs and output

Return the words in words1 that contain every word in words2 as a multiset of letters. Repeated letters must appear enough times.

## Read the code in order

1. Create a 26-element requirement array initialized to zero.
2. Count letters in each word of words2.
3. Update the requirement for each letter to the larger count.
4. Count the letters in each word of words1.
5. Check all 26 counts against the requirements.
6. Append each qualifying word to the answer and return it.

## Trace an example

For words2 ["e","oo"], a word needs at least one e and two o letters. "facebook" qualifies, while "google" also qualifies. "amazon" does not have enough o letters.

## Language details

ord converts a character to its numeric code. Subtracting ord('a') gives an index from 0 to 25.

## Cost

Counting visits every character. With a fixed alphabet, time is O(total characters + 26 × number of words). The count arrays use O(26) auxiliary space, excluding the output.
