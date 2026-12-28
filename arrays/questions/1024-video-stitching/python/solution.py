class Solution(object):
    def videoStitching(self, clips, T):
        clips.sort()
        end = farthest = i = count = 0
        while end < T:
            while i < len(clips) and clips[i][0] <= end:
                farthest = max(farthest, clips[i][1])
                i += 1
            if farthest == end:
                return -1
            end = farthest
            count += 1
        return count
