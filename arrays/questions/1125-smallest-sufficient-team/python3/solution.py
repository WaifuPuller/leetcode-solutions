class Solution:
    def smallestSufficientTeam(self, req_skills: list[str], people: list[list[str]]) -> list[int]:
        skill_bit = {skill: 1 << i for i, skill in enumerate(req_skills)}
        full = (1 << len(req_skills)) - 1
        best = {0: []}
        for i, skills in enumerate(people):
            person = 0
            for skill in skills:
                person |= skill_bit[skill]
            for mask, team in list(best.items()):
                combined = mask | person
                if combined not in best or len(team) + 1 < len(best[combined]):
                    best[combined] = team + [i]
        return best[full]
