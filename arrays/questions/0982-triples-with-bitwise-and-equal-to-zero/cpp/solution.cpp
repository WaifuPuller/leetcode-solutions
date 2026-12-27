// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int countTriplets(vector<int>& nums) {
        const int size = 1 << 16;
        vector<int> counts(size);
        for (int a : nums)
            for (int b : nums)
                ++counts[a & b];
        for (int bit = 0; bit < 16; ++bit) {
            int flag = 1 << bit;
            for (int mask = 0; mask < size; ++mask)
                if (mask & flag)
                    counts[mask] += counts[mask ^ flag];
        }
        int answer = 0;
        for (int x : nums) answer += counts[(size - 1) ^ x];
        return answer;
    }
};
