class Solution:
    def canMakePaliQueries(self, s: str, queries: list[list[int]]) -> list[bool]:
        prefix = [0]
        for ch in s:
            prefix.append(prefix[-1] ^ (1 << (ord(ch) - ord('a'))))
        answer = []
        for left, right, k in queries:
            mask = prefix[right + 1] ^ prefix[left]
            odd = bin(mask).count('1')
            answer.append(odd // 2 <= k)
        return answer
