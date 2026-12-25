# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def findRestaurant(self, list1, list2):
        d = {s: i for i, s in enumerate(list2)}
        ans = []
        mi = float('inf')
        for i, s in enumerate(list1):
            if s in d:
                j = d[s]
                if i + j < mi:
                    mi = i + j
                    ans = [s]
                elif i + j == mi:
                    ans.append(s)
        return ans
