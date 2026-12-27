// See ../README.md and explanation.md for the walkthrough.
class TopVotedCandidate {
    vector<int> times;
    vector<int> leaders;
public:
    TopVotedCandidate(vector<int>& persons, vector<int>& times) : times(times) {
        // Track votes by person.
        unordered_map<int, int> counts;
        int leader = -1;
        int best = 0;
        for (int person : persons) {
            // Count the new vote.
            int count = ++counts[person];
            // Update the leader on ties too.
            if (count >= best) {
                leader = person;
                best = count;
            }
            // Save the leader after this vote.
            leaders.push_back(leader);
        }
    }

    int q(int t) {
        // Find the last eligible vote.
        int index = upper_bound(times.begin(), times.end(), t) - times.begin() - 1;
        return leaders[index];
    }
};