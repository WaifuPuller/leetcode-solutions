class Solution:
    def distanceBetweenBusStops(self, distance: list[int], start: int, destination: int) -> int:
        total = sum(distance)
        one_way = sum(distance[min(start, destination):max(start, destination)])
        return min(one_way, total - one_way)
