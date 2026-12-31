class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        vector<int> order(positions.size()), stack, answer;
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return positions[a] < positions[b]; });
        for (int i : order) {
            if (directions[i] == 'R') {
                stack.push_back(i);
                continue;
            }
            while (!stack.empty() && healths[i] > 0) {
                int j = stack.back();
                if (healths[j] < healths[i]) {
                    healths[j] = 0;
                    stack.pop_back();
                    healths[i]--;
                } else if (healths[j] == healths[i]) {
                    healths[j] = healths[i] = 0;
                    stack.pop_back();
                } else {
                    healths[j]--;
                    healths[i] = 0;
                }
            }
        }
        for (int h : healths) if (h > 0) answer.push_back(h);
        return answer;
    }
};
