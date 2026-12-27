# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def threeSumMulti(self, arr, target):
        # Count earlier individual values.
        singles = {}
        # Count earlier pair sums.
        pairs = {}
        # Start the triple count at zero.
        answer = 0
        for value in arr:
            # Count triples ending here.
            answer += pairs.get(target - value, 0)
            # Visit earlier single values.
            for earlier, count in singles.items():
                # Form a new pair sum.
                pair_sum = earlier + value
                # Add the number of such pairs.
                pairs[pair_sum] = pairs.get(pair_sum, 0) + count
            # Record the current value.
            singles[value] = singles.get(value, 0) + 1
        return answer % 1000000007