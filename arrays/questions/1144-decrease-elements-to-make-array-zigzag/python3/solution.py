class Solution:
    def movesToMakeZigzag(self, nums: list[int]) -> int:
        n = len(nums)
        def cost(parity):
            moves = 0
            for i in range(parity, n, 2):
                neighbor = float('inf')
                if i > 0:
                    neighbor = min(neighbor, nums[i - 1])
                if i + 1 < n:
                    neighbor = min(neighbor, nums[i + 1])
                moves += max(0, nums[i] - neighbor + 1)
            return moves
        return min(cost(0), cost(1)) if n > 1 else 0
