class Solution(object):
    def canThreePartsEqualSum(self, arr):
        total = sum(arr)
        if total % 3:
            return False
        target = total // 3
        running = 0
        parts = 0
        # Leave at least one element for the final part.
        for value in arr[:-1]:
            running += value
            if running == target:
                parts += 1
                running = 0
                if parts == 2:
                    return True
        return False
