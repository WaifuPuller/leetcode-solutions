#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience, vector<int>& energy, vector<int>& experience) {
        int total = 0;
        for (int e : energy) total += e;
        int hours = max(0, total + 1 - initialEnergy);
        int xp = initialExperience;
        for (int opponent : experience) {
            if (xp <= opponent) {
                int extra = opponent + 1 - xp;
                hours += extra;
                xp += extra;
            }
            xp += opponent;
        }
        return hours;
    }
};
