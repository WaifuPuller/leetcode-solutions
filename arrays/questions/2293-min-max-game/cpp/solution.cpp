#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        vector<int> current = nums;
        while (current.size() > 1) {
            vector<int> next(current.size() / 2);
            for (int i = 0; i < (int)next.size(); ++i)
                next[i] = i % 2 == 0 ? min(current[2*i], current[2*i+1]) : max(current[2*i], current[2*i+1]);
            current = next;
        }
        return current[0];
    }
};
