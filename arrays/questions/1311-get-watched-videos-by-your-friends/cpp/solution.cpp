#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos,
            vector<vector<int>>& friends, int id, int level) {
        vector<bool> seen(friends.size(), false);
        seen[id] = true;
        vector<int> current(1, id);
        for (int step = 0; step < level; ++step) {
            vector<int> next;
            for (int person : current) {
                for (int friendId : friends[person]) {
                    if (!seen[friendId]) {
                        seen[friendId] = true;
                        next.push_back(friendId);
                    }
                }
            }
            current = next;
        }
        unordered_map<string, int> counts;
        for (int person : current)
            for (const string& video : watchedVideos[person])
                ++counts[video];
        vector<string> answer;
        for (const auto& entry : counts) answer.push_back(entry.first);
        sort(answer.begin(), answer.end(), [&](const string& a, const string& b) {
            if (counts[a] != counts[b]) return counts[a] < counts[b];
            return a < b;
        });
        return answer;
    }
};