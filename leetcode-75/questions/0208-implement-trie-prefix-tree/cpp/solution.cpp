class Trie {  // Define the data structure LeetCode creates.
    struct Node {  // Define a trie node.
        Node* children[26] = {};  // Initialize all child pointers to null.
        bool end = false;  // Mark complete words.
    };  // Close the current block or class.
    Node* root = new Node();  // Create the root.
    Node* find(const string& text) {  // Follow a path or return null.
        Node* node = root;  // Start at the root.
        for (char ch : text) {  // Define the method and its parameters.
            node = node->children[ch - 'a'];  // Move to the next child.
            if (!node) return nullptr;  // Report a missing path.
        }  // Close the current block or class.
        return node;  // Return the final node.
    }  // Close the current block or class.
public:  // Make the following members accessible.
    Trie() {  // Construct the empty trie.
    }  // Close the current block or class.
    void insert(string word) {  // Define the method and its parameters.
        Node* node = root;  // Start at the root.
        for (char ch : word) {  // Define the method and its parameters.
            int index = ch - 'a';  // Convert the letter to an array index.
            if (!node->children[index]) node->children[index] = new Node();  // Create a missing child.
            node = node->children[index];  // Move to the child.
        }  // Close the current block or class.
        node->end = true;  // Mark the word ending.
    }  // Close the current block or class.
    bool search(string word) {  // Define the method and its parameters.
        Node* node = find(word);  // Find the final node.
        return node && node->end;  // Require a complete word.
    }  // Close the current block or class.
    bool startsWith(string prefix) {  // Define the method and its parameters.
        return find(prefix) != nullptr;  // Check whether the path exists.
    }  // Close the current block or class.
};  // Close the current block or class.
