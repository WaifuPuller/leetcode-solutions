#include <algorithm>
#include <vector>
using namespace std;
class CustomStack {
    vector<int> values;
    int limit;
public:
    CustomStack(int maxSize) : limit(maxSize) {}
    void push(int x) {
        if ((int)values.size() < limit) values.push_back(x);
    }
    int pop() {
        if (values.empty()) return -1;
        int result = values.back();
        values.pop_back();
        return result;
    }
    void increment(int k, int val) {
        for (int i = 0; i < min(k, (int)values.size()); ++i)
            values[i] += val;
    }
};