class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        int parity = 0;
        for (int value : derived) parity ^= value;
        return parity == 0;
    }
};