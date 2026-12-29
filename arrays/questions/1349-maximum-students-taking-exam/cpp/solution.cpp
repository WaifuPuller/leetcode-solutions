#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    int maxStudents(vector<vector<char>>& seats) {
        int columns = seats[0].size();
        unordered_map<int, int> dp{{0, 0}};
        for (const auto& row : seats) {
            int available = 0;
            for (int col = 0; col < columns; ++col)
                if (row[col] == '.') available |= 1 << col;
            unordered_map<int, int> next;
            for (int mask = available; ; mask = (mask - 1) & available) {
                if ((mask & (mask << 1)) == 0) {
                    int count = __builtin_popcount(mask);
                    for (const auto& entry : dp) {
                        int previous = entry.first;
                        if ((mask & (previous << 1)) == 0 && (mask & (previous >> 1)) == 0)
                            next[mask] = max(next[mask], entry.second + count);
                    }
                }
                if (mask == 0) break;
            }
            dp = next;
        }
        int answer = 0;
        for (const auto& entry : dp) answer = max(answer, entry.second);
        return answer;
    }
};