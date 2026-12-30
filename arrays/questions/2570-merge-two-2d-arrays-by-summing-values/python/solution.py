class Solution(object):
    def mergeArrays(self, nums1, nums2):
        i = j = 0
        result = []
        while i < len(nums1) and j < len(nums2):
            a, b = nums1[i], nums2[j]
            if a[0] < b[0]:
                result.append(a)
                i += 1
            elif a[0] > b[0]:
                result.append(b)
                j += 1
            else:
                result.append([a[0], a[1] + b[1]])
                i += 1
                j += 1
        return result + nums1[i:] + nums2[j:]
