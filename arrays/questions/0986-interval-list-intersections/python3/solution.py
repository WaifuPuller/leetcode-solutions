# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def intervalIntersection(self, firstList, secondList):
        i = j = 0
        answer = []
        while i < len(firstList) and j < len(secondList):
            a, b = firstList[i]
            c, d = secondList[j]
            start, end = max(a, c), min(b, d)
            if start <= end:
                answer.append([start, end])
            if b <= d:
                i += 1
            if d <= b:
                j += 1
        return answer
