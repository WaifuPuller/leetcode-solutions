# Python walkthrough

## Inputs and output

For each query, find the first matching word in wordlist. Prefer an exact match, then a case-insensitive match, then a match allowing vowel substitutions. Return an empty string when none match.

## Read the code in order

1. Store the original words in a set for exact matches.
2. For each word, record its lowercase form and vowel-masked form, keeping the first original word for each key.
3. Check each query for an exact match.
4. If absent, try its lowercase key.
5. If still absent, try its vowel-masked key, or use an empty string.
6. Return the results in query order.

## Trace an example

With wordlist ["KiTe","kite"], query "kite" is an exact match. Query "KITE" returns "KiTe", the first case-insensitive match. Query "keto" returns "KiTe" after vowel masking. Query "cake" has no match.

## Language details

setdefault retains the first original word for each key. The join expression builds the masked form.

## Cost

For total word and query character count L, normalization and lookups take O(L) expected time. The maps store O(L) characters. Java's regex normalization has additional constant overhead.
