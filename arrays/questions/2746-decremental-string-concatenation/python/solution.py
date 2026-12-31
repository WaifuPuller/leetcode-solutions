class Solution:
    def minimizeConcatenatedLength(self, words):
        states = {(words[0][0], words[0][-1]): len(words[0])}
        for word in words[1:]:
            first, last = word[0], word[-1]
            new = {}
            for (left, right), length in states.items():
                a = (left, last)
                b = (first, right)
                new[a] = min(new.get(a, float('inf')), length + len(word) - (right == first))
                new[b] = min(new.get(b, float('inf')), length + len(word) - (last == left))
            states = new
        return min(states.values())
