class Trie {  // Define the data structure LeetCode creates.
    private static class Node {  // Define a trie node.
        Node[] children = new Node[26];  // Reserve one child per lowercase letter.
        boolean end;  // Mark complete words.
    }  // Close the current block or class.
    private final Node root = new Node();  // Create the root.
    public Trie() {  // Construct the empty trie.
    }  // Close the current block or class.
    public void insert(String word) {  // Define the method and its parameters.
        Node node = root;  // Start at the root.
        for (char ch : word.toCharArray()) {  // Define the method and its parameters.
            int index = ch - 'a';  // Convert the letter to an array index.
            if (node.children[index] == null) node.children[index] = new Node();  // Create a missing child.
            node = node.children[index];  // Move to the child.
        }  // Close the current block or class.
        node.end = true;  // Mark the word ending.
    }  // Close the current block or class.
    private Node find(String text) {  // Follow a path or return null.
        Node node = root;  // Start at the root.
        for (char ch : text.toCharArray()) {  // Define the method and its parameters.
            node = node.children[ch - 'a'];  // Move to the next child.
            if (node == null) return null;  // Report a missing path.
        }  // Close the current block or class.
        return node;  // Return the final node.
    }  // Close the current block or class.
    public boolean search(String word) {  // Define the method and its parameters.
        Node node = find(word);  // Find the final node.
        return node != null && node.end;  // Require a complete word.
    }  // Close the current block or class.
    public boolean startsWith(String prefix) {  // Define the method and its parameters.
        return find(prefix) != null;  // Check whether the path exists.
    }  // Close the current block or class.
}  // Close the current block or class.
