// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        // Store global and current ending results.
        unordered_set<int> allValues, ending;
        for (int value : arr) {
            unordered_set<int> next = {value};
            // Extend previous subarrays with the current value.
            for (int previous : ending) next.insert(previous | value);
            allValues.insert(next.begin(), next.end());
            ending = move(next);
        }
        return allValues.size();
    }
};
