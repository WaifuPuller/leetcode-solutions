// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.size();
        vector<int> answer(n);
        // Use a large starting distance when no target has been seen.
        int distance = n;
        for (int i = 0; i < n; ++i) {
            distance = s[i] == c ? 0 : distance + 1;
            answer[i] = distance;
        }
        // Use a large starting distance when no target has been seen.
        distance = n;
        for (int i = n - 1; i >= 0; --i) {
            distance = s[i] == c ? 0 : distance + 1;
            // Keep the closer target from either direction.
            answer[i] = min(answer[i], distance);
        }
        return answer;
    }
};
