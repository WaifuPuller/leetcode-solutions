#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        int counts[10] = {};
        for (int d : digits) ++counts[d];
        vector<int> result;
        for (int n = 100; n < 1000; n += 2) {
            int need[10] = {};
            ++need[n / 100];
            ++need[n / 10 % 10];
            ++need[n % 10];
            bool valid = true;
            for (int d = 0; d < 10; ++d)
                if (need[d] > counts[d]) valid = false;
            if (valid) result.push_back(n);
        }
        return result;
    }
};
