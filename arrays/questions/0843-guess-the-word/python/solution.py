# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def findSecretWord(self, words, master):
        # Start with every word as a possible secret.
        candidates = words[:]
        while candidates:
            best_word = candidates[0]
            best_score = len(candidates) + 1
            for guess in words:
                # Count possible responses for this guess.
                buckets = [0] * 7
                for word in candidates:
                    matches = sum(a == b for a, b in zip(guess, word))
                    buckets[matches] += 1
                score = max(buckets[:6])
                if score < best_score:
                    best_score = score
                    best_word = guess
            # Ask the provided master about the chosen word.
            result = master.guess(best_word)
            if result == 6:
                return
            candidates = [word for word in candidates
                          if sum(a == b for a, b in zip(best_word, word)) == result]
