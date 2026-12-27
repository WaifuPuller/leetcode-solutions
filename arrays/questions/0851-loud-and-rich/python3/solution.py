# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def loudAndRich(self, richer, quiet):
        # Create one list of richer neighbors per person.
        parents = [[] for _ in quiet]
        for rich, poor in richer:
            parents[poor].append(rich)
        # Use -1 to mark an unknown answer.
        answer = [-1] * len(quiet)
        def visit(person):
            # Reuse an answer already computed.
            if answer[person] != -1:
                return answer[person]
            # The person is always a valid candidate.
            best = person
            # Explore every directly richer neighbor.
            for rich in parents[person]:
                candidate = visit(rich)
                # Prefer the smaller quietness score.
                if quiet[candidate] < quiet[best]:
                    best = candidate
            answer[person] = best
            return best
        return [visit(person) for person in range(len(quiet))]
