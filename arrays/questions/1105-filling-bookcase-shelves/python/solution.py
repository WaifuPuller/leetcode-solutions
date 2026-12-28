class Solution(object):
    def minHeightShelves(self, books, shelf_width):
        n = len(books)
        dp = [0] + [float('inf')] * n
        for end in range(1, n + 1):
            width = height = 0
            for start in range(end - 1, -1, -1):
                width += books[start][0]
                if width > shelf_width:
                    break
                height = max(height, books[start][1])
                dp[end] = min(dp[end], dp[start] + height)
        return dp[n]
