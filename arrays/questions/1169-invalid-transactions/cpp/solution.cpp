class Solution {
public:
    vector<string> invalidTransactions(vector<string>& transactions) {
        int n = transactions.size();
        vector<string> names(n), cities(n);
        vector<int> times(n);
        vector<bool> invalid(n, false);
        for (int i = 0; i < n; ++i) {
            stringstream input(transactions[i]);
            string time, amount;
            getline(input, names[i], ',');
            getline(input, time, ',');
            getline(input, amount, ',');
            getline(input, cities[i], ',');
            times[i] = stoi(time);
            invalid[i] = stoi(amount) > 1000;
        }
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (names[i] == names[j] && cities[i] != cities[j]
                        && abs(times[i] - times[j]) <= 60) {
                    invalid[i] = invalid[j] = true;
                }
            }
        }
        vector<string> result;
        for (int i = 0; i < n; ++i)
            if (invalid[i]) result.push_back(transactions[i]);
        return result;
    }
};
