class Solution(object):
    def watchedVideosByFriends(self, watchedVideos, friends, id, level):
        seen = set([id])
        current = [id]
        for _ in range(level):
            next_level = []
            for person in current:
                for friend in friends[person]:
                    if friend not in seen:
                        seen.add(friend)
                        next_level.append(friend)
            current = next_level
        counts = {}
        for person in current:
            for video in watchedVideos[person]:
                counts[video] = counts.get(video, 0) + 1
        return sorted(counts, key=lambda video: (counts[video], video))