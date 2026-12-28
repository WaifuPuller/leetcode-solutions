class Solution:
    def camelMatch(self, queries: list[str], pattern: str) -> list[bool]:
        answer = []
        for query in queries:
            i = 0
            valid = True
            for ch in query:
                if i < len(pattern) and ch == pattern[i]:
                    i += 1
                elif ch.isupper():
                    valid = False
                    break
            answer.append(valid and i == len(pattern))
        return answer
