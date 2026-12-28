class Solution(object):
    def groupThePeople(self, groupSizes):
        waiting = {}
        answer = []
        for person, size in enumerate(groupSizes):
            if size not in waiting:
                waiting[size] = []
            waiting[size].append(person)
            if len(waiting[size]) == size:
                answer.append(waiting[size])
                waiting[size] = []
        return answer
