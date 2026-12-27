# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def shiftingLetters(self, s, shifts):
        letters = list(s)
        total = 0
        for i in range(len(s) - 1, -1, -1):
            # Accumulate only the remainder needed for the alphabet.
            total = (total + shifts[i]) % 26
            # Wrap the shifted letter into the range a through z.
            letters[i] = chr((ord(letters[i]) - ord('a') + total) % 26 + ord('a'))
        return "".join(letters)
