// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numFriendRequests(vector<int>& ages) {
        // Count how many people have each age.
        vector<int> counts(121);
        for (int age : ages) {
            ++counts[age];
        }
        int total = 0;
        // Visit only ages that can send a request.
        for (int sender = 15; sender <= 120; ++sender) {
            for (int receiver = sender / 2 + 8; receiver <= sender; ++receiver) {
                // Count all ordered pairs for these ages.
                total += counts[sender] * counts[receiver];
                // Remove self-requests.
                if (sender == receiver) {
                    total -= counts[sender];
                }
            }
        }
        return total;
    }
};
