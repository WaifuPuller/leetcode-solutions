#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int, int> best;
        int answer = 0;
        for (int value : arr) {
            int length = best[value - difference] + 1;
            best[value] = length;
            answer = max(answer, length);
        }
        return answer;
    }
};
