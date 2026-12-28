class Solution(object):
    def minTaps(self, n, ranges):
        reach = [0] * (n + 1)
        for i, radius in enumerate(ranges):
            left = max(0, i - radius)
            right = min(n, i + radius)
            reach[left] = max(reach[left], right)
        taps = 0
        end = 0
        farthest = 0
        for position in range(n):
            farthest = max(farthest, reach[position])
            if position == end:
                if farthest <= end:
                    return -1
                taps += 1
                end = farthest
        return taps