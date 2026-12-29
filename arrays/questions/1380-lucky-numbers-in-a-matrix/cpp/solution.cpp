#include <algorithm>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int cols = matrix[0].size();
        vector<int> colMax = matrix[0], answer;
        for (const auto& row : matrix)
            for (int j = 0; j < cols; ++j) colMax[j] = max(colMax[j], row[j]);
        for (const auto& row : matrix) {
            int minimum = *min_element(row.begin(), row.end());
            for (int j = 0; j < cols; ++j)
                if (row[j] == minimum && row[j] == colMax[j]) answer.push_back(minimum);
        }
        return answer;
    }
};