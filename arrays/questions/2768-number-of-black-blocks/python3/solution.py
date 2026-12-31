class Solution:
    def countBlackBlocks(self, m, n, coordinates):
        blocks = {}
        for r, c in coordinates:
            for top in (r - 1, r):
                for left in (c - 1, c):
                    if 0 <= top < m - 1 and 0 <= left < n - 1:
                        key = (top, left)
                        blocks[key] = blocks.get(key, 0) + 1
        answer = [0] * 5
        answer[0] = (m - 1) * (n - 1) - len(blocks)
        for count in blocks.values():
            answer[count] += 1
        return answer
