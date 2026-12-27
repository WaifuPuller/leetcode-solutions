# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def flipgame(self, fronts, backs):
        # Remember values that cannot be hidden.
        blocked = set()
        for front, back in zip(fronts, backs):
            if front == back:
                blocked.add(front)
        # Zero means no valid candidate has been found.
        answer = 0
        for value in fronts + backs:
            if value not in blocked and (answer == 0 or value < answer):
                answer = value
        return answer
