class Solution:
    def minNumberOfHours(self, initialEnergy, initialExperience, energy, experience):
        hours = max(0, sum(energy) + 1 - initialEnergy)
        xp = initialExperience
        for opponent in experience:
            if xp <= opponent:
                extra = opponent + 1 - xp
                hours += extra
                xp += extra
            xp += opponent
        return hours
