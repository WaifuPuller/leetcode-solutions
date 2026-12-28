class Solution {
public:
    bool isBoomerang(vector<vector<int>>& points) {
        long long ax = 1LL * points[1][0] - points[0][0], ay = 1LL * points[1][1] - points[0][1];
        long long bx = 1LL * points[2][0] - points[0][0], by = 1LL * points[2][1] - points[0][1];
        return ax * by != ay * bx;
    }
};
