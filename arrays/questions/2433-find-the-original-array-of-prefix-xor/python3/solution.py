class Solution(object):
    def findArray(self, pref):
        answer = [pref[0]]
        for i in range(1, len(pref)):
            answer.append(pref[i] ^ pref[i - 1])
        return answer
