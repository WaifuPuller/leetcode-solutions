class Solution(object):
    def maxPower(self, stations, r, k):
        n = len(stations)
        prefix = [0]
        for x in stations:
            prefix.append(prefix[-1] + x)
        power = [prefix[min(n, i + r + 1)] - prefix[max(0, i - r)] for i in range(n)]
        def possible(target):
            expire = [0] * (n + 1)
            active = used = 0
            for i in range(n):
                active += expire[i]
                need = target - power[i] - active
                if need > 0:
                    used += need
                    if used > k:
                        return False
                    active += need
                    end = i + 2 * r + 1
                    if end < n:
                        expire[end] -= need
            return True
        low, high = min(power), min(power) + k
        while low < high:
            mid = (low + high + 1) // 2
            if possible(mid):
                low = mid
            else:
                high = mid - 1
        return low
