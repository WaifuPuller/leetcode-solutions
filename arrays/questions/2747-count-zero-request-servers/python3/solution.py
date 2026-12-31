class Solution:
    def countServers(self, n, logs, x, queries):
        logs = sorted(logs, key=lambda log: log[1])
        order = sorted(range(len(queries)), key=lambda i: queries[i])
        freq = [0] * (n + 1)
        answer = [0] * len(queries)
        left = right = active = 0
        for i in order:
            t = queries[i]
            while right < len(logs) and logs[right][1] <= t:
                server = logs[right][0]
                if freq[server] == 0:
                    active += 1
                freq[server] += 1
                right += 1
            while left < right and logs[left][1] < t - x:
                server = logs[left][0]
                freq[server] -= 1
                if freq[server] == 0:
                    active -= 1
                left += 1
            answer[i] = n - active
        return answer
