class Solution(object):
    def dieSimulator(self, n, rollMax):
        mod = 1000000007
        total = [0] * (n + 1)
        end = [[0] * 6 for _ in range(n + 1)]
        total[0] = 1
        for t in range(1, n + 1):
            for face in range(6):
                count = total[t - 1]
                limit = rollMax[face]
                if t > limit:
                    earlier = t - limit - 1
                    count -= total[earlier] - end[earlier][face]
                end[t][face] = count % mod
            total[t] = sum(end[t]) % mod
        return total[n]
