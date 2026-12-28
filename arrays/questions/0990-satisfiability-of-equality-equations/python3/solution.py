# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def equationsPossible(self, equations):
        parent = list(range(26))

        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x

        for equation in equations:
            if equation[1] == '=':
                a = find(ord(equation[0]) - ord('a'))
                b = find(ord(equation[3]) - ord('a'))
                parent[a] = b

        for equation in equations:
            if equation[1] == '!':
                a = find(ord(equation[0]) - ord('a'))
                b = find(ord(equation[3]) - ord('a'))
                if a == b:
                    return False
        return True
