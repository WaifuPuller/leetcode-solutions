# Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
from collections import Counter

class Solution:
    def subdomainVisits(self, cpdomains):
        counts = Counter()
        for entry in cpdomains:
            count, domain = entry.split()
            parts = domain.split(".")
            for i in range(len(parts)):
                counts[".".join(parts[i:])] += int(count)
        return [str(count) + " " + domain for domain, count in counts.items()]
