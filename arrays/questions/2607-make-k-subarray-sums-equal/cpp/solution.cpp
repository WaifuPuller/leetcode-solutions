class Solution {
public:
    long long makeSubKSumEqual(vector<int>& arr, int k) {
        int n = arr.size(), a = n, b = k;
        while (b) {
            int t = a % b;
            a = b;
            b = t;
        }
        int groups = a;
        long long answer = 0;
        for (int start = 0; start < groups; ++start) {
            vector<int> values;
            for (int i = start; i < n; i += groups) values.push_back(arr[i]);
            sort(values.begin(), values.end());
            int median = values[values.size() / 2];
            for (int x : values) answer += abs((long long)x - median);
        }
        return answer;
    }
};