from collections import Counter

class Solution:
    def rearrangeBarcodes(self, barcodes: list[int]) -> list[int]:
        counts = Counter(barcodes)
        result = [0] * len(barcodes)
        index = 0
        for value, count in counts.most_common():
            for _ in range(count):
                if index >= len(result):
                    index = 1
                result[index] = value
                index += 2
        return result
