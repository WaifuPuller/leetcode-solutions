class Solution:
    def mergeSimilarItems(self, items1, items2):
        weights = {}
        for value, weight in items1 + items2:
            weights[value] = weights.get(value, 0) + weight
        return [[value, weights[value]] for value in sorted(weights)]
