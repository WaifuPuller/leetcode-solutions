#include <vector>
using namespace std;

class Solution {
public:
    int numTeams(vector<int>& rating) {
        int total = 0, n = (int)rating.size();
        for (int middle = 0; middle < n; ++middle) {
            int leftLess = 0, leftMore = 0, rightLess = 0, rightMore = 0;
            for (int i = 0; i < middle; ++i) {
                if (rating[i] < rating[middle]) ++leftLess;
                else ++leftMore;
            }
            for (int i = middle + 1; i < n; ++i) {
                if (rating[i] < rating[middle]) ++rightLess;
                else ++rightMore;
            }
            total += leftLess * rightMore + leftMore * rightLess;
        }
        return total;
    }
};