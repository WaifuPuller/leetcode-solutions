class Solution:
    def countTriples(self, n):
        count = 0
        for a in range(1, n + 1):
            for b in range(1, n + 1):
                square = a*a + b*b
                c = int(square ** 0.5)
                if c <= n and c*c == square:
                    count += 1
        return count
