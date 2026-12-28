class Solution(object):
    def maxLength(self, arr):
        masks = []
        for word in arr:
            mask = 0
            valid = True
            for ch in word:
                bit = 1 << (ord(ch) - ord('a'))
                if mask & bit:
                    valid = False
                    break
                mask |= bit
            if valid:
                masks.append(mask)

        def search(i, used, length):
            if i == len(masks):
                return length
            best = search(i + 1, used, length)
            if used & masks[i] == 0:
                added = bin(masks[i]).count('1')
                best = max(best, search(i + 1, used | masks[i], length + added))
            return best

        return search(0, 0, 0)
