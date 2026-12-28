class Solution:
    def smallestStringWithSwaps(self, s, pairs):
        parent = list(range(len(s)))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        for a, b in pairs:
            parent[find(a)] = find(b)
        groups = {}
        for i, ch in enumerate(s):
            groups.setdefault(find(i), []).append(ch)
        for chars in groups.values():
            chars.sort(reverse=True)
        answer = []
        for i in range(len(s)):
            answer.append(groups[find(i)].pop())
        return ''.join(answer)
