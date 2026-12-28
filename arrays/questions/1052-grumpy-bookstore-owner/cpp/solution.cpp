class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int base = 0, extra = 0, best = 0;
        for (int i = 0; i < (int)customers.size(); ++i) {
            if (grumpy[i] == 0) base += customers[i];
            else extra += customers[i];
            if (i >= minutes && grumpy[i - minutes] == 1) extra -= customers[i - minutes];
            best = max(best, extra);
        }
        return base + best;
    }
};
