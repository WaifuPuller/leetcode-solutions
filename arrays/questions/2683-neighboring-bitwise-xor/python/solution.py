class Solution(object):
    def doesValidArrayExist(self, derived):
        parity = 0
        for value in derived:
            parity ^= value
        return parity == 0