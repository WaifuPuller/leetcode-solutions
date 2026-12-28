class Solution {
public:
    vector<int> addNegabinary(vector<int>& arr1, vector<int>& arr2) {
        int i = (int)arr1.size() - 1, j = (int)arr2.size() - 1, carry = 0;
        vector<int> result;
        while (i >= 0 || j >= 0 || carry != 0) {
            int total = carry;
            if (i >= 0) total += arr1[i--];
            if (j >= 0) total += arr2[j--];
            int bit = total & 1;
            result.push_back(bit);
            carry = (total - bit) / -2;
        }
        while (result.size() > 1 && result.back() == 0) result.pop_back();
        reverse(result.begin(), result.end());
        if (result.empty()) result.push_back(0);
        return result;
    }
};
