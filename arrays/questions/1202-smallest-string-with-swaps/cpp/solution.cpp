#include <numeric>
#include <queue>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
    vector<int> parent;
    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        parent.resize(s.size());
        iota(parent.begin(), parent.end(), 0);
        for (auto& pair : pairs) parent[find(pair[0])] = find(pair[1]);
        unordered_map<int, priority_queue<char, vector<char>, greater<char>>> groups;
        for (int i = 0; i < static_cast<int>(s.size()); ++i) groups[find(i)].push(s[i]);
        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            auto& chars = groups[find(i)];
            s[i] = chars.top();
            chars.pop();
        }
        return s;
    }
};
