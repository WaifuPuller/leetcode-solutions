class Solution:
    def findNumOfValidWords(self, words: list[str], puzzles: list[str]) -> list[int]:
        counts = {}
        for word in words:
            mask = 0
            for ch in word:
                mask |= 1 << (ord(ch) - ord('a'))
            counts[mask] = counts.get(mask, 0) + 1
        answer = []
        for puzzle in puzzles:
            first = 1 << (ord(puzzle[0]) - ord('a'))
            mask = 0
            for ch in puzzle:
                mask |= 1 << (ord(ch) - ord('a'))
            rest = mask ^ first
            sub = rest
            total = 0
            while True:
                total += counts.get(sub | first, 0)
                if sub == 0:
                    break
                sub = (sub - 1) & rest
            answer.append(total)
        return answer
