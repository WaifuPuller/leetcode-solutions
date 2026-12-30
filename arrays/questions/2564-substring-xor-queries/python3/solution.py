class Solution:
    def substringXorQueries(self, s: str, queries: List[List[int]]) -> List[List[int]]:
        first = {}
        for i, ch in enumerate(s):
            if ch == '0':
                first.setdefault(0, [i, i])
                continue
            value = 0
            for j in range(i, min(len(s), i + 30)):
                value = value * 2 + int(s[j])
                first.setdefault(value, [i, j])
        return [first.get(a ^ b, [-1, -1]) for a, b in queries]
