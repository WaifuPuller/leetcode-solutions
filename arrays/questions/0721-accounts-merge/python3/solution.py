# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import defaultdict

class Solution:
    def accountsMerge(self, accounts):
        parent = list(range(len(accounts)))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        owner = {}
        for i, account in enumerate(accounts):
            for email in account[1:]:
                if email in owner:
                    parent[find(i)] = find(owner[email])
                else:
                    owner[email] = i
        groups = defaultdict(list)
        for email, i in owner.items():
            groups[find(i)].append(email)
        return [[accounts[root][0]] + sorted(emails) for root, emails in groups.items()]
