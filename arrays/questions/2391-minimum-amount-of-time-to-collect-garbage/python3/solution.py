class Solution(object):
    def garbageCollection(self, garbage, travel):
        time = 0
        distance = 0
        last = {"M": 0, "P": 0, "G": 0}
        for i, house in enumerate(garbage):
            if i > 0:
                distance += travel[i - 1]
            time += len(house)
            for kind in house:
                last[kind] = distance
        return time + sum(last.values())
