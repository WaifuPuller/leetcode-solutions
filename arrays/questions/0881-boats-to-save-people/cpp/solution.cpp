// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // Sort weights in place.
        sort(people.begin(), people.end());
        int left = 0, right = (int)people.size() - 1, boats = 0;
        while (left <= right) {
            // Pair them when the boat can carry both.
            if (people[left] + people[right] <= limit) ++left;
            // The heaviest person always boards a boat.
            --right;
            ++boats;
        }
        return boats;
    }
};
