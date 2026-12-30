class Solution(object):
    def minimumTotalCost(self, nums1, nums2):
        counts = {}
        bad = cost = largest = 0
        dominant = 0
        for i in range(len(nums1)):
            if nums1[i] == nums2[i]:
                value = nums1[i]
                counts[value] = counts.get(value, 0) + 1
                bad += 1
                cost += i
                if counts[value] > largest:
                    largest = counts[value]
                    dominant = value
        need = max(0, 2 * largest - bad)
        for i in range(len(nums1)):
            if need == 0:
                break
            if nums1[i] != nums2[i] and nums1[i] != dominant and nums2[i] != dominant:
                cost += i
                need -= 1
        return cost if need == 0 else -1
