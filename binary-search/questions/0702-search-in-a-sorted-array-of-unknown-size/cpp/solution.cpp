#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(ArrayReader& reader, int target) {
        long long right = 1;
        while (reader.get(static_cast<int>(right)) < target) {
            right *= 2;
        }
        long long left = 0;
        while (left <= right) {
            long long mid = left + (right - left) / 2;
            int value = reader.get(static_cast<int>(mid));
            if (value == target) return static_cast<int>(mid);
            if (value < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
}
