// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <algorithm>
#include <array>
#include <string>
#include <vector>
using namespace std;

class Solution {
    struct Node {
        array<int, 26> child;
        int word = -1;
        vector<int> palPrefixes;
        Node() { child.fill(-1); }
    };

    // Mark palindromic prefixes and suffixes with Manacher's algorithm.
    void boundaries(const string& s, vector<bool>& prefix, vector<bool>& suffix) {
        int n = s.size();
        prefix[0] = suffix[n] = true;
        vector<int> radius(n);
        for (int i = 0, l = 0, r = -1; i < n; ++i) {
            int k = i > r ? 1 : min(radius[l + r - i], r - i + 1);
            while (i - k >= 0 && i + k < n && s[i - k] == s[i + k]) ++k;
            radius[i] = k;
            int left = i - k + 1, right = i + k - 1;
            if (left == 0) prefix[right + 1] = true;
            if (right == n - 1) suffix[left] = true;
            if (right > r) { l = left; r = right; }
        }
        for (int i = 0, l = 0, r = -1; i < n; ++i) {
            int k = i > r ? 0 : min(radius[l + r - i + 1], r - i + 1);
            while (i - k - 1 >= 0 && i + k < n && s[i - k - 1] == s[i + k]) ++k;
            radius[i] = k;
            int left = i - k, right = i + k - 1;
            if (k > 0 && left == 0) prefix[right + 1] = true;
            if (k > 0 && right == n - 1) suffix[left] = true;
            if (right > r) { l = left; r = right; }
        }
    }

public:
    vector<vector<int>> palindromePairs(vector<string>& words) {
        size_t total = 1;
        for (const string& word : words) total += word.size();
        vector<Node> trie;
        trie.reserve(total);
        trie.emplace_back();
        for (int i = 0; i < (int)words.size(); ++i) {
            const string& word = words[i];
            int n = word.size(), node = 0;
            vector<bool> prefix(n + 1), suffix(n + 1);
            boundaries(word, prefix, suffix);
            for (int j = n - 1; j >= 0; --j) {
                if (prefix[j + 1]) trie[node].palPrefixes.push_back(i);
                int c = word[j] - 'a';
                int next = trie[node].child[c];
                if (next == -1) {
                    next = trie.size();
                    trie[node].child[c] = next;
                    trie.emplace_back();
                }
                node = next;
            }
            trie[node].word = i;
            trie[node].palPrefixes.push_back(i);
        }
        vector<vector<int>> answer;
        for (int i = 0; i < (int)words.size(); ++i) {
            const string& word = words[i];
            int n = word.size(), node = 0;
            vector<bool> prefix(n + 1), suffix(n + 1);
            boundaries(word, prefix, suffix);
            for (int j = 0; j < n && node != -1; ++j) {
                int other = trie[node].word;
                if (other != -1 && other != i && suffix[j]) answer.push_back({i, other});
                node = trie[node].child[word[j] - 'a'];
            }
            if (node != -1) {
                for (int other : trie[node].palPrefixes)
                    if (other != i) answer.push_back({i, other});
            }
        }
        return answer;
    }
};
