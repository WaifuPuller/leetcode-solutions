class Solution:
    def decode(self, encoded, first):
        result = [first]
        for value in encoded:
            result.append(result[-1] ^ value)
        return result