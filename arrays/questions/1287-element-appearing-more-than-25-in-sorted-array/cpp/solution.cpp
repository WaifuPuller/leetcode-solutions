#include <vector>
using namespace std;

class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int gap = arr.size() / 4;
        for (int i = gap; i < (int)arr.size(); i++) {
            if (arr[i] == arr[i - gap]) return arr[i];
        }
        return arr[0];
    }
};