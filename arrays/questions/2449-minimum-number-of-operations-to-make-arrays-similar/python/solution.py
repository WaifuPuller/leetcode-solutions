class Solution(object):
    def makeSimilar(self, nums, target):
        key = lambda x: (x % 2, x)
        a = sorted(nums, key=key)
        b = sorted(target, key=key)
        excess = 0
        for x, y in zip(a, b):
            if x > y:
                excess += x - y
        return excess // 2
