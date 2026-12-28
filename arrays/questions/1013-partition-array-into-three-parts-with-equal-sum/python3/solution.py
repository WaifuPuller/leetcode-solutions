class Solution:
    def canThreePartsEqualSum(self, arr: list[int]) -> bool:
        total = sum(arr)
        if total % 3:
            return False
        target = total // 3
        running = parts = 0
        for value in arr[:-1]:
            running += value
            if running == target:
                parts += 1
                running = 0
                if parts == 2:
                    return True
        return False
