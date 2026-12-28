class Solution(object):
    def tictactoe(self, moves):
        rows = [0] * 3
        cols = [0] * 3
        diagonal = anti = 0
        for turn, (r, c) in enumerate(moves):
            player = 1 if turn % 2 == 0 else -1
            rows[r] += player
            cols[c] += player
            if r == c:
                diagonal += player
            if r + c == 2:
                anti += player
            if abs(rows[r]) == 3 or abs(cols[c]) == 3 or abs(diagonal) == 3 or abs(anti) == 3:
                return 'A' if player == 1 else 'B'
        return 'Draw' if len(moves) == 9 else 'Pending'
