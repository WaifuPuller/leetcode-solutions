#include <vector>
using namespace std;
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int total = 0, answer = 0, target = k * threshold;
        for (int i = 0; i < k; ++i) total += arr[i];
        if (total >= target) ++answer;
        for (int right = k; right < (int)arr.size(); ++right) {
            total += arr[right] - arr[right - k];
            if (total >= target) ++answer;
        }
        return answer;
    }
};