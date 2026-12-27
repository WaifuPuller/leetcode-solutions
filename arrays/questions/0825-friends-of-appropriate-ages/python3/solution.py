# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numFriendRequests(self, ages):
        # Count how many people have each age.
        counts = [0] * 121
        for age in ages:
            counts[age] += 1
        total = 0
        # Visit only ages that can send a request.
        for sender in range(15, 121):
            for receiver in range(sender // 2 + 8, sender + 1):
                # Count all ordered pairs for these ages.
                total += counts[sender] * counts[receiver]
                # Remove self-requests.
                if sender == receiver:
                    total -= counts[sender]
        return total
