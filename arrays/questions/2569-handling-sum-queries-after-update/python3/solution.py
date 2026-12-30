class Solution:
    def handleQuery(self, nums1: List[int], nums2: List[int], queries: List[List[int]]) -> List[int]:
        n = len(nums1)
        ones = [0] * (4 * n)
        lazy = [False] * (4 * n)
        def build(p, l, r):
            if l == r:
                ones[p] = nums1[l]
                return
            m = (l + r) // 2
            build(p*2, l, m)
            build(p*2+1, m+1, r)
            ones[p] = ones[p*2] + ones[p*2+1]
        def apply(p, l, r):
            ones[p] = r-l+1 - ones[p]
            lazy[p] = not lazy[p]
        def flip(p, l, r, a, b):
            if a <= l and r <= b:
                apply(p, l, r)
                return
            m = (l+r) // 2
            if lazy[p]:
                apply(p*2, l, m)
                apply(p*2+1, m+1, r)
                lazy[p] = False
            if a <= m:
                flip(p*2, l, m, a, b)
            if b > m:
                flip(p*2+1, m+1, r, a, b)
            ones[p] = ones[p*2] + ones[p*2+1]
        build(1, 0, n-1)
        total = sum(nums2)
        result = []
        for t, a, b in queries:
            if t == 1:
                flip(1, 0, n-1, a, b)
            elif t == 2:
                total += a * ones[1]
            else:
                result.append(total)
        return result
