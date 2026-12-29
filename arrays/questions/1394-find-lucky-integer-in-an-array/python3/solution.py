class Solution(object):
    def findLucky(self, arr):
        counts = {}
        for value in arr:
            counts[value] = counts.get(value, 0) + 1
        answer = -1
        for value, count in counts.items():
            if value == count:
                answer = max(answer, value)
        return answer