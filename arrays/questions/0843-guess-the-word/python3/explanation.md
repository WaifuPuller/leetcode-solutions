# Python3 walkthrough

## Inputs and output

A secret six-letter word is in a supplied list. Call the provided master's guess method with a listed word. It returns the number of characters matching the secret in the same position. Find the secret within the allowed guesses.

## Read the code in order

1. Copy the words into a list of possible secrets.
2. For every allowed guess, count matches against each candidate and place the count in one of seven buckets.
3. Score a guess by its largest bucket for results zero through five. A result of six wins immediately.
4. Choose the guess with the smallest score and call the provided master.guess method.
5. Return if the result is six. Otherwise, keep only candidates whose match count equals the result and repeat.

## Trace an example

Suppose candidates are 'acckzz', 'ccbazz' and 'abcczz'. If a guess returns 4, keep only words matching that guess in exactly four positions. The next guess is chosen using the smaller candidate list.

## Language details

A slice copies the list of words. `zip` pairs characters and summing comparisons counts matches. The list comprehension filters candidates. Master is provided by LeetCode.

## Cost

For n words of length L and g guesses, each round compares at most n² pairs. Time is O(g n² L), with O(n) extra space for candidates and constant-size buckets. Here L is 6.
