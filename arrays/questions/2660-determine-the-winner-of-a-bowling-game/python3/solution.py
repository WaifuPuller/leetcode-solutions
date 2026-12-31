class Solution:
    def isWinner(self, player1: list[int], player2: list[int]) -> int:
        def score(p):
            total = 0
            for i, v in enumerate(p):
                bonus = (i >= 1 and p[i-1] == 10) or (i >= 2 and p[i-2] == 10)
                total += v * (2 if bonus else 1)
            return total
        a, b = score(player1), score(player2)
        return 1 if a > b else (2 if b > a else 0)