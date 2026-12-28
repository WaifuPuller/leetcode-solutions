class Solution {
public:
    vector<double> sampleStats(vector<int>& count) {
        long long total = 0, weighted = 0;
        int minimum = 0, maximum = 0, mode = 0, modeCount = 0;
        bool found = false;
        for (int value = 0; value < (int)count.size(); ++value) {
            int frequency = count[value];
            if (frequency > 0) {
                if (!found) { minimum = value; found = true; }
                maximum = value;
                total += frequency;
                weighted += (long long)value * frequency;
                if (frequency > modeCount) { modeCount = frequency; mode = value; }
            }
        }
        long long left = (total + 1) / 2, right = total / 2 + 1, cumulative = 0;
        int low = -1, high = 0;
        for (int value = 0; value < (int)count.size(); ++value) {
            cumulative += count[value];
            if (low < 0 && cumulative >= left) low = value;
            if (cumulative >= right) { high = value; break; }
        }
        return {(double)minimum, (double)maximum, (double)weighted / total,
                (low + high) / 2.0, (double)mode};
    }
};
