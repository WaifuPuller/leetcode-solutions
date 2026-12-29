#include <queue>
#include <vector>
using namespace std;
class Solution {
public:
    bool isPossible(vector<int>& target) {
        priority_queue<long long> heap;
        long long total = 0;
        for (int value : target) {
            heap.push(value);
            total += value;
        }
        while (true) {
            long long largest = heap.top();
            heap.pop();
            long long rest = total - largest;
            if (largest == 1 || rest == 1) return true;
            if (rest == 0 || rest >= largest) return false;
            long long previous = largest % rest;
            if (previous == 0) return false;
            heap.push(previous);
            total = rest + previous;
        }
    }
};