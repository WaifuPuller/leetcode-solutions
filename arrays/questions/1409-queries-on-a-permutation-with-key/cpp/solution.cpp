#include <vector>
using namespace std;

class Solution {
public:
    vector<int> processQueries(vector<int>& queries, int m) {
        vector<int> values(m), answer;
        for (int i = 0; i < m; ++i) values[i] = i + 1;
        for (int q : queries) {
            int i = 0;
            while (values[i] != q) ++i;
            answer.push_back(i);
            while (i > 0) {
                values[i] = values[i - 1];
                --i;
            }
            values[0] = q;
        }
        return answer;
    }
};