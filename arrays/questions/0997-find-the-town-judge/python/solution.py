class Solution(object):
    def findJudge(self, n, trust):
        # A trusted person gains one point; a person who trusts loses one.
        score = [0] * (n + 1)
        for a, b in trust:
            score[a] -= 1
            score[b] += 1
        # The judge must be trusted by every other person.
        for person in range(1, n + 1):
            if score[person] == n - 1:
                return person
        return -1
