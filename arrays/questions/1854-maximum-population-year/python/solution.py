class Solution:
    def maximumPopulation(self, logs):
        changes = [0] * 101
        for birth, death in logs:
            changes[birth - 1950] += 1
            changes[death - 1950] -= 1
        population = 0
        best = -1
        year = 1950
        for i in range(101):
            population += changes[i]
            if population > best:
                best = population
                year = i + 1950
        return year