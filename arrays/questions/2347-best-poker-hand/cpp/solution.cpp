#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string bestHand(vector<int>& ranks, vector<char>& suits) {
        bool flush = true;
        for (char suit : suits) if (suit != suits[0]) flush = false;
        if (flush) return "Flush";
        int counts[14] = {}, best = 0;
        for (int r : ranks) best = max(best, ++counts[r]);
        if (best >= 3) return "Three of a Kind";
        if (best >= 2) return "Pair";
        return "High Card";
    }
};
