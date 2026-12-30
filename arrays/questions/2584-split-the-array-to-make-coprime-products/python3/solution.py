class Solution:
    def findValidSplit(self, nums: List[int]) -> int:
        def factors(x):
            result = []
            p = 2
            while p*p <= x:
                if x % p == 0:
                    result.append(p)
                    while x % p == 0:
                        x //= p
                p = 3 if p == 2 else p + 2
            if x > 1:
                result.append(x)
            return result
        parts = [factors(x) for x in nums]
        last = {}
        for i, ps in enumerate(parts):
            for p in ps:
                last[p] = i
        far = 0
        for i in range(len(nums) - 1):
            for p in parts[i]:
                far = max(far, last[p])
            if far == i:
                return i
        return -1
