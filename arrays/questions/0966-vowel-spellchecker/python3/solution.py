# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def spellchecker(self, wordlist, queries):
        # Store exact matches.
        exact = set(wordlist)
        # Store first lowercase matches.
        lower = {}
        # Store first vowel-masked matches.
        vowel = {}
        # Normalize vowels.
        def mask(word):
            return "".join("#" if ch in "aeiou" else ch for ch in word.lower())
        for word in wordlist:
            # Keep the first lowercase match.
            lower.setdefault(word.lower(), word)
            # Keep the first masked match.
            vowel.setdefault(mask(word), word)
        answer = []
        # Resolve queries in order.
        for query in queries:
            # Prefer exact matches.
            if query in exact:
                answer.append(query)
            # Try a lowercase match.
            elif query.lower() in lower:
                answer.append(lower[query.lower()])
            else:
                # Try a masked match.
                answer.append(vowel.get(mask(query), ""))
        return answer