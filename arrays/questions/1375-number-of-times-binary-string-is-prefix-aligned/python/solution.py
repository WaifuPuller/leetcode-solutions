class Solution(object):
    def numTimesAllBlue(self, flips):
        highest = 0
        count = 0
        for day, position in enumerate(flips, 1):
            highest = max(highest, position)
            if highest == day:
                count += 1
        return count