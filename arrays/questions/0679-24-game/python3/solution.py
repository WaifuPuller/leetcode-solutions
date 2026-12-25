# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
class Solution:
    def judgePoint24(self, cards):
        def search(values):
            if len(values) == 1:
                return abs(values[0] - 24) < 0.000001
            for i in range(len(values)):
                for j in range(len(values)):
                    if i == j:
                        continue
                    a, b = values[i], values[j]
                    rest = [v for k, v in enumerate(values) if k != i and k != j]
                    candidates = [a + b, a - b, a * b]
                    if abs(b) > 0.000001:
                        candidates.append(a / b)
                    for result in candidates:
                        if search(rest + [result]):
                            return True
            return False
        return search([float(x) for x in cards])
