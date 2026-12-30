#include <string>
#include <vector>
class Solution {
public:
    int garbageCollection(std::vector<std::string>& garbage, std::vector<int>& travel) {
        int time = 0, distance = 0;
        int last[128] = {};
        for (int i = 0; i < (int)garbage.size(); ++i) {
            if (i > 0) distance += travel[i - 1];
            time += garbage[i].size();
            for (char kind : garbage[i]) last[(int)kind] = distance;
        }
        return time + last['M'] + last['P'] + last['G'];
    }
};
