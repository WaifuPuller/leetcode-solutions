class Solution:
    def findEvenNumbers(self, digits):
        counts = [0] * 10
        for d in digits:
            counts[d] += 1
        result = []
        for n in range(100, 1000, 2):
            need = [0] * 10
            need[n // 100] += 1
            need[n // 10 % 10] += 1
            need[n % 10] += 1
            if all(need[d] <= counts[d] for d in range(10)):
                result.append(n)
        return result
