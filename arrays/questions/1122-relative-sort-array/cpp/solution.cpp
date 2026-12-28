class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> counts(1001, 0), answer;
        for (int value : arr1) ++counts[value];
        for (int value : arr2) {
            while (counts[value] > 0) {
                answer.push_back(value);
                --counts[value];
            }
        }
        for (int value = 0; value < (int)counts.size(); ++value) {
            while (counts[value] > 0) {
                answer.push_back(value);
                --counts[value];
            }
        }
        return answer;
    }
};
