# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def shortestSuperstring(self, words):
        # Read the number of words.
        n = len(words)
        # Store pairwise overlap lengths.
        overlap = [[0] * n for _ in range(n)]
        for i in range(n):
            for j in range(n):
                if i == j:
                    continue
                for length in range(min(len(words[i]), len(words[j])), 0, -1):
                    # Check a candidate overlap.
                    if words[i].endswith(words[j][:length]):
                        overlap[i][j] = length
                        break
        # Count possible masks.
        size = 1 << n
        # Store the best overlap for each state.
        dp = [[-1] * n for _ in range(size)]
        # Store the preceding word.
        parent = [[-1] * n for _ in range(size)]
        for i in range(n):
            # Initialize a one-word state.
            dp[1 << i][i] = 0
        # Visit each subset.
        for mask in range(size):
            for last in range(n):
                # Skip unreachable states.
                if dp[mask][last] < 0:
                    continue
                for nxt in range(n):
                    if mask & (1 << nxt):
                        continue
                    # Add the next word to the subset.
                    new_mask = mask | (1 << nxt)
                    # Compute the new total overlap.
                    score = dp[mask][last] + overlap[last][nxt]
                    if score > dp[new_mask][nxt]:
                        dp[new_mask][nxt] = score
                        # Save the previous final word.
                        parent[new_mask][nxt] = last
        mask = size - 1
        # Choose the best final word.
        last = max(range(n), key=lambda i: dp[mask][i])
        order = []
        while last != -1:
            order.append(last)
            prev = parent[mask][last]
            mask ^= 1 << last
            last = prev
        # Restore the forward order.
        order.reverse()
        result = words[order[0]]
        for i in range(1, n):
            # Append the non-overlapping suffix.
            result += words[order[i]][overlap[order[i - 1]][order[i]]:]
        return result