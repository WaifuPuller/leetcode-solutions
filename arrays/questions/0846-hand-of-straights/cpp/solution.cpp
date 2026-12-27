// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) {
            return false;
        }
        // Count cards in sorted key order.
        map<int, int> counts;
        for (int card : hand) {
            ++counts[card];
        }
        for (auto& entry : counts) {
            // Use every copy of this starting value.
            while (entry.second > 0) {
                int start = entry.first;
                for (int card = start; card < start + groupSize; ++card) {
                    auto it = counts.find(card);
                    if (it == counts.end() || it->second == 0) {
                        return false;
                    }
                    --it->second;
                }
            }
        }
        return true;
    }
};
