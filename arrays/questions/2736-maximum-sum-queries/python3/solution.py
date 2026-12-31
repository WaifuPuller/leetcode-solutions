from bisect import bisect_left
class Solution:
    def maximumSumQueries(self, nums1, nums2, queries):
        n = len(nums1)
        points = sorted(zip(nums1, nums2), reverse=True)
        ys = sorted(nums2)
        ordered = sorted(range(len(queries)), key=lambda i: -queries[i][0])
        bit = [-1] * (n + 1)
        answer = [-1] * len(queries)
        p = 0
        for qi in ordered:
            x, y = queries[qi]
            while p < n and points[p][0] >= x:
                a, b = points[p]
                idx = n - bisect_left(ys, b)
                while idx <= n:
                    bit[idx] = max(bit[idx], a + b)
                    idx += idx & -idx
                p += 1
            idx = n - bisect_left(ys, y)
            while idx > 0:
                answer[qi] = max(answer[qi], bit[idx])
                idx -= idx & -idx
        return answer
