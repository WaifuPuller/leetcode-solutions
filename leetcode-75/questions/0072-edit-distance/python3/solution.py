class Solution:  # Define the class used by LeetCode.
    def minDistance(self, word1, word2):  # Define the method and its parameters.
        previous = list(range(len(word2) + 1))  # Distance from the empty first word to each prefix.
        for i in range(1, len(word1) + 1):  # Process longer first-word prefixes.
            current = [i]  # Deleting all i characters reaches the empty word.
            for j in range(1, len(word2) + 1):  # Process each second-word prefix.
                if word1[i - 1] == word2[j - 1]:  # Matching characters need no edit.
                    current.append(previous[j - 1])  # Copy the diagonal distance.
                else:  # Different characters require an edit.
                    current.append(1 + min(previous[j], current[j - 1], previous[j - 1]))  # Choose deletion, insertion, or replacement.
            previous = current  # Save the completed row.
        return previous[-1]  # Return the distance between the full words.
