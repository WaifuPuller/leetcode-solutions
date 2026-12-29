class Solution:
    def destCity(self, paths):
        departures = set()
        for start, end in paths:
            departures.add(start)
        for start, end in paths:
            if end not in departures:
                return end
        return ""