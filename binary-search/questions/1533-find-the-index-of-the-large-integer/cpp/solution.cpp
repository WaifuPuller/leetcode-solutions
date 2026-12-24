#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getIndex(ArrayReader& reader) {
        int left = 0, right = reader.length() - 1;
        while (left < right) {
            int half = (right - left + 1) / 2;
            int a = reader.compareSub(left, left + half - 1,
                                      right - half + 1, right);
            if (a == 0) return left + half;
            if (a > 0) right = left + half - 1;
            else left = right - half + 1;
        }
        return left;
    }
}
