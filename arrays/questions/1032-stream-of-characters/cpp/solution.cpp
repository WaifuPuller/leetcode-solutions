class StreamChecker {
    struct Node {
        Node* next[26] = {};
        bool end = false;
    };
    Node root;
    deque<char> stream;
    int limit = 0;
public:
    StreamChecker(vector<string>& words) {
        for (const string& word : words) {
            limit = max(limit, (int)word.size());
            Node* node = &root;
            for (auto it = word.rbegin(); it != word.rend(); ++it) {
                int c = *it - 'a';
                if (!node->next[c]) node->next[c] = new Node();
                node = node->next[c];
            }
            node->end = true;
        }
    }
    bool query(char letter) {
        stream.push_back(letter);
        if ((int)stream.size() > limit) stream.pop_front();
        Node* node = &root;
        for (auto it = stream.rbegin(); it != stream.rend(); ++it) {
            node = node->next[*it - 'a'];
            if (!node) return false;
            if (node->end) return true;
        }
        return false;
    }
};
