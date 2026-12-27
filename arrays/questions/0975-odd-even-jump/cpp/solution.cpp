// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Build jump destinations.
    vector<int> build(const vector<int>& order, int n) {
        vector<int> result(n, -1);
        stack<int> pending;
        for (int i : order) {
            while (!pending.empty() && pending.top() < i) {
                result[pending.top()] = i;
                pending.pop();
            }
            pending.push(i);
        }
        return result;
    }
public:
    int oddEvenJumps(vector<int>& arr) {
        int n = arr.size();
        vector<int> order(n);
        iota(order.begin(), order.end(), 0);
        // Order indices for a jump direction.
        sort(order.begin(), order.end(), [&](int a, int b) {
            return arr[a] == arr[b] ? a < b : arr[a] < arr[b];
        });
        vector<int> high = build(order, n);
        // Order indices for a jump direction.
        sort(order.begin(), order.end(), [&](int a, int b) {
            return arr[a] == arr[b] ? a < b : arr[a] > arr[b];
        });
        vector<int> low = build(order, n);
        vector<bool> odd(n), even(n);
        odd[n - 1] = even[n - 1] = true;
        int answer = 1;
        for (int i = n - 2; i >= 0; --i) {
            // Use the even state at the destination.
            odd[i] = high[i] != -1 && even[high[i]];
            // Use the odd state at the destination.
            even[i] = low[i] != -1 && odd[low[i]];
            if (odd[i]) {
                ++answer;
            }
        }
        return answer;
    }
};