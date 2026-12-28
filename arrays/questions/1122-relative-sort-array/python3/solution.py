class Solution:
    def relativeSortArray(self, arr1: list[int], arr2: list[int]) -> list[int]:
        counts = [0] * 1001
        for value in arr1:
            counts[value] += 1
        answer = []
        for value in arr2:
            answer.extend([value] * counts[value])
            counts[value] = 0
        for value in range(len(counts)):
            answer.extend([value] * counts[value])
        return answer
