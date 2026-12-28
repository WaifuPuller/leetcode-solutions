class Solution:
    def distanceBetweenBusStops(self, distance, start, destination):
        total = sum(distance)
        one_way = sum(distance[min(start, destination):max(start, destination)])
        return min(one_way, total - one_way)
