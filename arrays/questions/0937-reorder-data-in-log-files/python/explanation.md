# Python walkthrough

## Inputs and output

Reorder logs so letter logs come first, sorted by content and then identifier. Digit logs remain in their original relative order.

## Read the code in order

1. Create separate lists for letter and digit logs.
2. Split each log at its first space.
3. Use the first content character to classify the log.
4. Sort the letter logs by content and then identifier.
5. Append digit logs in their original order and return the result.

## Trace an example

For ["a1 9 2","b2 art can","a2 art can"], both letter logs have the same content. The identifier a2 comes before b2, so the result is ["a2 art can","b2 art can","a1 9 2"].

## Language details

Tuples sort by their first element, then their second when tied. The original log is stored as the third element.

## Cost

For n logs of maximum length L, sorting takes O(n log n) comparisons, each costing up to O(L). The lists store O(n) log references, with additional space for extracted strings.
