class Solution(object):
    def mostPopularCreator(self, creators, ids, views):
        totals, best = {}, {}
        for creator, video, count in zip(creators, ids, views):
            totals[creator] = totals.get(creator, 0) + count
            if creator not in best or count > best[creator][0] or (count == best[creator][0] and video < best[creator][1]):
                best[creator] = (count, video)
        highest = max(totals.values())
        return [[creator, best[creator][1]] for creator in totals if totals[creator] == highest]
