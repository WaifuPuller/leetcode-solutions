class Solution {
    vector<int> factors(int x) {
        vector<int> result;
        for (int p = 2; (long long)p*p <= x; p = p == 2 ? 3 : p+2) {
            if (x % p == 0) {
                result.push_back(p);
                while (x % p == 0) x /= p;
            }
        }
        if (x > 1) result.push_back(x);
        return result;
    }
public:
    int findValidSplit(vector<int>& nums) {
        vector<vector<int>> parts;
        unordered_map<int,int> last;
        for (int i = 0; i < nums.size(); ++i) {
            parts.push_back(factors(nums[i]));
            for (int p : parts[i]) last[p] = i;
        }
        int far = 0;
        for (int i = 0; i+1 < nums.size(); ++i) {
            for (int p : parts[i]) far = max(far, last[p]);
            if (far == i) return i;
        }
        return -1;
    }
};
