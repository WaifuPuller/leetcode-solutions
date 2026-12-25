// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;

class RandomizedCollection {
    vector<int> values;
    unordered_map<int, unordered_set<int>> positions;
    mt19937 generator{random_device{}()};
public:
    RandomizedCollection() {}

    bool insert(int val) {
        bool fresh = positions[val].empty();
        positions[val].insert(values.size());
        values.push_back(val);
        return fresh;
    }

    bool remove(int val) {
        auto found = positions.find(val);
        if (found == positions.end()) return false;
        int index = *found->second.begin();
        int lastIndex = (int)values.size() - 1;
        int lastValue = values.back();
        found->second.erase(index);
        if (index != lastIndex) {
            values[index] = lastValue;
            positions[lastValue].erase(lastIndex);
            positions[lastValue].insert(index);
        }
        values.pop_back();
        if (positions[val].empty()) positions.erase(val);
        return true;
    }

    int getRandom() {
        uniform_int_distribution<int> pick(0, (int)values.size() - 1);
        return values[pick(generator)];
    }
};
