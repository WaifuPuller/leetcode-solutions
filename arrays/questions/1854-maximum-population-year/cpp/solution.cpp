#include <vector>
using namespace std;

class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int changes[101] = {};
        for (const auto& log : logs) {
            ++changes[log[0] - 1950];
            --changes[log[1] - 1950];
        }
        int population = 0, best = -1, year = 1950;
        for (int i = 0; i < 101; ++i) {
            population += changes[i];
            if (population > best) {
                best = population;
                year = i + 1950;
            }
        }
        return year;
    }
};