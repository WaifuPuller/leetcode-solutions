# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def mostCommonWord(self, paragraph, banned):
        # Use a set to quickly identify banned words.
        blocked = set(banned)
        # Turn punctuation into spaces so words stay separate.
        cleaned = "".join(ch.lower() if ch.isalpha() else " " for ch in paragraph)
        counts = {}
        best = ""
        for word in cleaned.split():
            if word in blocked:
                continue
            # Record one more occurrence of this word.
            counts[word] = counts.get(word, 0) + 1
            if best == "" or counts[word] > counts[best]:
                best = word
        return best
