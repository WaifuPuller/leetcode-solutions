class Solution:
    def miceAndCheese(self, reward1, reward2, k):
        differences = sorted((a - b for a, b in zip(reward1, reward2)), reverse=True)
        return sum(reward2) + sum(differences[:k])