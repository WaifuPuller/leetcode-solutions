class Solution {
public:
    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people) {
        unordered_map<string, int> skillBit;
        for (int i = 0; i < (int)req_skills.size(); ++i) skillBit[req_skills[i]] = 1 << i;
        int full = (1 << req_skills.size()) - 1;
        vector<vector<int>> best(full + 1);
        for (int i = 0; i < (int)people.size(); ++i) {
            int person = 0;
            for (const string& skill : people[i]) person |= skillBit[skill];
            for (int mask = full; mask >= 0; --mask) {
                if (mask != 0 && best[mask].empty()) continue;
                int combined = mask | person;
                if (combined == mask) continue;
                if (best[combined].empty() || best[mask].size() + 1 < best[combined].size()) {
                    best[combined] = best[mask];
                    best[combined].push_back(i);
                }
            }
        }
        return best[full];
    }
};
