# See ../README.md and explanation.md for the walkthrough.
from bisect import bisect_right

class TopVotedCandidate(object):
    def __init__(self, persons, times):
        # Keep the ordered vote times.
        self.times = times
        # Prepare to store leaders.
        self.leaders = []
        # Track votes by person.
        counts = {}
        leader = -1
        best = 0
        for person in persons:
            # Count the new vote.
            counts[person] = counts.get(person, 0) + 1
            # Update the leader on ties too.
            if counts[person] >= best:
                leader = person
                best = counts[person]
            # Save the leader after this vote.
            self.leaders.append(leader)

    def q(self, t):
        # Find the last eligible vote.
        index = bisect_right(self.times, t) - 1
        return self.leaders[index]