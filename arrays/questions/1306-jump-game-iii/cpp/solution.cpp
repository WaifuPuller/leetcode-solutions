#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size();
        vector<bool> seen(n, false);
        stack<int> pending;
        pending.push(start);
        seen[start] = true;
        while (!pending.empty()) {
            int i = pending.top();
            pending.pop();
            if (arr[i] == 0) return true;
            int next[] = {i + arr[i], i - arr[i]};
            for (int j : next) {
                if (j >= 0 && j < n && !seen[j]) {
                    seen[j] = true;
                    pending.push(j);
                }
            }
        }
        return false;
    }
};