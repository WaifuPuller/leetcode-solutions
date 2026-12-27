// See ../README.md and explanation.md for the walkthrough.
class RLEIterator {
    vector<int> data;
    int index;
public:
    // Copy the encoding and start at the first run.
    RLEIterator(vector<int>& encoding) : data(encoding), index(0) {}
    int next(int n) {
        while (index < data.size()) {
            int count = data[index];
            // Consume from this run when it is enough.
            if (n <= count) {
                data[index] -= n;
                return data[index + 1];
            }
            // Consume the whole run and continue.
            n -= count;
            index += 2;
        }
        return -1;
    }
};
