// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList,
                                              vector<vector<int>>& secondList) {
        int i = 0, j = 0;
        vector<vector<int>> answer;
        while (i < firstList.size() && j < secondList.size()) {
            int b = firstList[i][1], d = secondList[j][1];
            int start = max(firstList[i][0], secondList[j][0]);
            int end = min(b, d);
            if (start <= end) answer.push_back({start, end});
            if (b <= d) ++i;
            if (d <= b) ++j;
        }
        return answer;
    }
};
