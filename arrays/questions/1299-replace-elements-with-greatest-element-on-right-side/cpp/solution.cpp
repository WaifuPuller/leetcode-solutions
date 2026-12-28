#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int greatest = -1;
        for (int i = (int)arr.size() - 1; i >= 0; --i) {
            int original = arr[i];
            arr[i] = greatest;
            greatest = max(greatest, original);
        }
        return arr;
    }
};