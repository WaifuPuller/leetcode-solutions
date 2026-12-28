class Solution:
    def countCharacters(self, words: list[str], chars: str) -> int:
        available = [0] * 26
        for ch in chars:
            available[ord(ch) - ord('a')] += 1
        answer = 0
        for word in words:
            used = [0] * 26
            for ch in word:
                index = ord(ch) - ord('a')
                used[index] += 1
                if used[index] > available[index]:
                    break
            else:
                answer += len(word)
        return answer
