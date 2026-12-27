# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def reorderLogFiles(self, logs):
        # Collect letter logs.
        letters = []
        # Preserve digit log order.
        digits = []
        for log in logs:
            # Split at the first space.
            identifier, content = log.split(" ", 1)
            # Identify a digit log.
            if content[0].isdigit():
                # Keep digit logs in order.
                digits.append(log)
            else:
                # Store the sorting keys and original log.
                letters.append((content, identifier, log))
        # Sort by content and identifier.
        letters.sort()
        # Join the sorted letters and digits.
        return [entry[2] for entry in letters] + digits