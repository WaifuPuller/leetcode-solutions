# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def wordSubsets(self, words1, words2):
        # Initialize the required letter counts.
        required = [0] * 26
        # Visit each requirement word.
        for word in words2:
            # Count letters in this word.
            count = [0] * 26
            # Visit each character.
            for ch in word:
                # Increment the count for this letter.
                count[ord(ch) - ord('a')] += 1
            # Visit every letter.
            for i in range(26):
                # Keep the largest required count.
                required[i] = max(required[i], count[i])
        # Collect qualifying words.
        answer = []
        # Check each candidate.
        for word in words1:
            # Count letters in this word.
            count = [0] * 26
            # Visit each character.
            for ch in word:
                # Increment the count for this letter.
                count[ord(ch) - ord('a')] += 1
            # Require every count to be sufficient.
            if all(count[i] >= required[i] for i in range(26)):
                # Save the qualifying word.
                answer.append(word)
        return answer