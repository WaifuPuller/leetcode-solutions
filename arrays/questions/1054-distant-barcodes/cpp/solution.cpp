class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {
        unordered_map<int, int> counts;
        for (int value : barcodes) ++counts[value];
        vector<pair<int, int>> values;
        for (auto entry : counts) values.push_back({entry.second, entry.first});
        sort(values.rbegin(), values.rend());
        vector<int> result(barcodes.size());
        int index = 0;
        for (auto entry : values) {
            for (int i = 0; i < entry.first; ++i) {
                if (index >= (int)result.size()) index = 1;
                result[index] = entry.second;
                index += 2;
            }
        }
        return result;
    }
};
