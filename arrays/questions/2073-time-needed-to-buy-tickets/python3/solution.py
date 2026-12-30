class Solution:
    def timeRequiredToBuy(self, tickets, k):
        total = 0
        for i, t in enumerate(tickets):
            limit = tickets[k] if i <= k else tickets[k] - 1
            total += min(t, limit)
        return total
