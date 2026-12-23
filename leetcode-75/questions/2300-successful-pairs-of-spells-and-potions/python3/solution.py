from bisect import bisect_left  # Import binary search for the first qualifying position.
class Solution:  # Define the class used by LeetCode.
    def successfulPairs(self, spells, potions, success):  # Define the method and its parameters.
        potions.sort()  # Put potions in increasing order.
        result = []  # Collect one count per spell.
        for spell in spells:  # Process spells in their original order.
            needed = (success + spell - 1) // spell  # Round the required potion strength upward.
            first = bisect_left(potions, needed)  # Find the first potion meeting the threshold.
            result.append(len(potions) - first)  # Count the remaining potions.
        return result  # Return all counts.
