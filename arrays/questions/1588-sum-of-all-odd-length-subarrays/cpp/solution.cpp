#include <vector>
using namespace std;

class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int total = 0, n = (int)arr.size();
        for (int start = 0; start < n; ++start) {
            int current = 0;
            for (int end = start; end < n; ++end) {
                current += arr[end];
                if ((end - start) % 2 == 0) total += current;
            }
        }
        return total;
    }
};