class Solution:
    def slowestKey(self, releaseTimes, keysPressed):
        best_time = -1
        best_key = ""
        previous = 0
        for i in range(len(releaseTimes)):
            duration = releaseTimes[i] - previous
            key = keysPressed[i]
            if duration > best_time or (duration == best_time and key > best_key):
                best_time, best_key = duration, key
            previous = releaseTimes[i]
        return best_key