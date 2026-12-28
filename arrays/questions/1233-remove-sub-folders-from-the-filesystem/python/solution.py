class Solution(object):
    def removeSubfolders(self, folder):
        folder.sort()
        answer = []
        for path in folder:
            if not answer or not path.startswith(answer[-1] + "/"):
                answer.append(path)
        return answer
