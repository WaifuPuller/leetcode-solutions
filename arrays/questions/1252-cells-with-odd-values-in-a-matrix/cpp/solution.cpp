#include <vector>
using namespace std;

class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        vector<int> rows(m, 0), cols(n, 0);
        for (const auto& index : indices) {
            ++rows[index[0]];
            ++cols[index[1]];
        }
        int answer = 0;
        for (int row : rows)
            for (int col : cols)
                answer += (row + col) % 2;
        return answer;
    }
};
