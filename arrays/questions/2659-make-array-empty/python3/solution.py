class Solution:
    def countOperationsToEmptyArray(self, nums: list[int]) -> int:
        n = len(nums)
        bit = [0] + [i & -i for i in range(1, n + 1)]
        def prefix(i):
            total = 0
            while i:
                total += bit[i]
                i -= i & -i
            return total
        def remove(i):
            i += 1
            while i <= n:
                bit[i] -= 1
                i += i & -i
        order = sorted(range(n), key=lambda i: nums[i])
        cursor = 0
        remaining = n
        answer = 0
        for pos in order:
            before = prefix(cursor)
            through = prefix(pos + 1)
            if pos >= cursor:
                answer += through - before
            else:
                answer += remaining - before + through
            remove(pos)
            remaining -= 1
            cursor = pos + 1
        return answer