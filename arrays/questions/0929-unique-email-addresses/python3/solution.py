# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def numUniqueEmails(self, emails):
        # Create the set of distinct addresses.
        unique = set()
        # Visit each address.
        for email in emails:
            # Separate the two parts.
            local, domain = email.split("@")
            # Remove the ignored local suffix and dots.
            local = local.split("+", 1)[0].replace(".", "")
            # Save the normalized address.
            unique.add(local + "@" + domain)
        # Count distinct addresses.
        return len(unique)