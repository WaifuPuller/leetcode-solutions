class Solution:
    def bestHand(self, ranks, suits):
        if len(set(suits)) == 1:
            return "Flush"
        counts = [0] * 14
        for r in ranks:
            counts[r] += 1
        if max(counts) >= 3:
            return "Three of a Kind"
        if max(counts) >= 2:
            return "Pair"
        return "High Card"
