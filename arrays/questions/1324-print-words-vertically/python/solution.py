class Solution(object):
    def printVertically(self, s):
        words = s.split()
        answer = []
        for col in range(max(len(word) for word in words)):
            row = ''.join(word[col] if col < len(word) else ' ' for word in words)
            answer.append(row.rstrip())
        return answer