class Solution:
    def minOperations(self, nums1: List[int], nums2: List[int], k: int) -> int:
        if k == 0:
            return 0 if nums1 == nums2 else -1
        balance = moves = 0
        for a, b in zip(nums1, nums2):
            diff = b - a
            if diff % k != 0:
                return -1
            balance += diff
            if diff > 0:
                moves += diff // k
        return moves if balance == 0 else -1
