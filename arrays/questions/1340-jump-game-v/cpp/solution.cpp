#include <algorithm>
#include <numeric>
#include <vector>
using namespace std;
class Solution {
public:
    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();
        vector<int> order(n), best(n, 1);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) {
            return arr[a] < arr[b];
        });
        int answer = 1;
        for (int i : order) {
            for (int direction : {-1, 1}) {
                for (int step = 1; step <= d; ++step) {
                    int j = i + direction * step;
                    if (j < 0 || j >= n || arr[j] >= arr[i]) break;
                    best[i] = max(best[i], 1 + best[j]);
                }
            }
            answer = max(answer, best[i]);
        }
        return answer;
    }
};