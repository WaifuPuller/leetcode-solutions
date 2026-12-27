// See ../README.md and explanation.md for the walkthrough.
class Solution {
    vector<vector<int>> parents;
    vector<int> answer;
    vector<int> quietValues;
    int visit(int person) {
        // Reuse an answer already computed.
        if (answer[person] != -1) return answer[person];
        // Start with the person as a candidate.
        int best = person;
        // Explore directly richer neighbors.
        for (int rich : parents[person]) {
            int candidate = visit(rich);
            if (quietValues[candidate] < quietValues[best]) best = candidate;
        }
        return answer[person] = best;
    }
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();
        quietValues = quiet;
        parents.assign(n, {});
        // Reverse each richer-to-poorer relationship.
        for (auto& edge : richer) parents[edge[1]].push_back(edge[0]);
        answer.assign(n, -1);
        for (int i = 0; i < n; ++i) visit(i);
        return answer;
    }
};
