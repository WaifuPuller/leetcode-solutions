# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def addToArrayForm(self, num, k):
        result = []
        i = len(num) - 1
        while i >= 0 or k:
            if i >= 0:
                k += num[i]
                i -= 1
            result.append(k % 10)
            k //= 10
        result.reverse()
        return result
