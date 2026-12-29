class Solution(object):
    def rankTeams(self, votes):
        teams = votes[0]
        counts = {team: [0] * len(teams) for team in teams}
        for vote in votes:
            for position, team in enumerate(vote):
                counts[team][position] += 1
        return ''.join(sorted(teams, key=lambda team: ([-x for x in counts[team]], team)))