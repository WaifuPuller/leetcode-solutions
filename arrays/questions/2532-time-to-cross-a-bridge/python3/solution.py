import heapq

class Solution(object):
    def findCrossingTime(self, n, k, time):
        left = [(-(t[0] + t[2]), -i) for i, t in enumerate(time)]
        heapq.heapify(left)
        right, picking, putting = [], [], []
        now = 0
        while n or right or picking:
            while picking and picking[0][0] <= now:
                _, i = heapq.heappop(picking)
                heapq.heappush(right, (-(time[i][0] + time[i][2]), -i))
            while putting and putting[0][0] <= now:
                _, i = heapq.heappop(putting)
                heapq.heappush(left, (-(time[i][0] + time[i][2]), -i))
            if right:
                _, neg_i = heapq.heappop(right)
                i = -neg_i
                now += time[i][2]
                heapq.heappush(putting, (now + time[i][3], i))
            elif n and left:
                _, neg_i = heapq.heappop(left)
                i = -neg_i
                now += time[i][0]
                n -= 1
                heapq.heappush(picking, (now + time[i][1], i))
            else:
                next_times = []
                if picking:
                    next_times.append(picking[0][0])
                if n and putting:
                    next_times.append(putting[0][0])
                now = min(next_times)
        return now
