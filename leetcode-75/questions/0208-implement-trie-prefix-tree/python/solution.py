class Trie:  # Define the data structure LeetCode creates.
    def __init__(self):  # Initialize the root.
        self.root = {}  # Store child dictionaries at the root.
    def insert(self, word):  # Insert a complete word.
        node = self.root  # Start at the root.
        for char in word:  # Follow each letter.
            if char not in node:  # Check whether the child exists.
                node[char] = {}  # Create a missing child.
            node = node[char]  # Move to the child.
        node["#"] = True  # Mark the end of the word.
    def find(self, text):  # Follow a path and return its node or None.
        node = self.root  # Start at the root.
        for char in text:  # Follow each letter.
            if char not in node:  # A missing child means the path does not exist.
                return None  # Report the missing path.
            node = node[char]  # Move to the child.
        return node  # Return the node at the end of the path.
    def search(self, word):  # Search for a complete word.
        node = self.find(word)  # Find its final node.
        return node is not None and "#" in node  # Require an end marker.
    def startsWith(self, prefix):  # Search for a prefix.
        return self.find(prefix) is not None  # Any existing path is a valid prefix.
