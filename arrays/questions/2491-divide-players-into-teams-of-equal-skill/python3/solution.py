class Solution(object):
    def dividePlayers(self, skill):
        skill.sort()
        n = len(skill)
        target = skill[0] + skill[-1]
        chemistry = 0
        for i in range(n // 2):
            a, b = skill[i], skill[n - 1 - i]
            if a + b != target:
                return -1
            chemistry += a * b
        return chemistry
