#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        vector<int> a = target, b = arr;
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        return a == b;
    }
};