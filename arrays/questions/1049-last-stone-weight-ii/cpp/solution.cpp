class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int total = accumulate(stones.begin(), stones.end(), 0);
        int target = total / 2;
        vector<bool> possible(target + 1, false);
        possible[0] = true;
        for (int stone : stones) {
            for (int weight = target; weight >= stone; --weight) {
                possible[weight] = possible[weight] || possible[weight - stone];
            }
        }
        for (int weight = target; weight >= 0; --weight) {
            if (possible[weight]) return total - 2 * weight;
        }
        return 0;
    }
};
