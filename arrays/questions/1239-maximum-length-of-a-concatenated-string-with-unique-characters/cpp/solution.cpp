#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
    int search(const vector<int>& masks, int i, int used, int length) {
        if (i == (int)masks.size()) return length;
        int best = search(masks, i + 1, used, length);
        int mask = masks[i];
        if ((used & mask) == 0) {
            best = max(best, search(masks, i + 1, used | mask,
                                    length + __builtin_popcount((unsigned)mask)));
        }
        return best;
    }
public:
    int maxLength(vector<string>& arr) {
        vector<int> masks;
        for (const string& word : arr) {
            int mask = 0;
            bool valid = true;
            for (char ch : word) {
                int bit = 1 << (ch - 'a');
                if (mask & bit) {
                    valid = false;
                    break;
                }
                mask |= bit;
            }
            if (valid) masks.push_back(mask);
        }
        return search(masks, 0, 0, 0);
    }
};
