// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<int> diStringMatch(string s) {
        // Track the unused bounds.
        int low = 0, high = s.size();
        // Collect the permutation.
        vector<int> answer;
        for (char ch : s) {
            if (ch == 'I') {
                // Append and advance the lower bound.
                answer.push_back(low++);
            } else {
                // Append and decrease the upper bound.
                answer.push_back(high--);
            }
        }
        answer.push_back(low);
        return answer;
    }
};