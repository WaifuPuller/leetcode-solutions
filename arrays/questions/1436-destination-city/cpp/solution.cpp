#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> departures;
        for (const auto& path : paths) {
            departures.insert(path[0]);
        }
        for (const auto& path : paths) {
            if (!departures.count(path[1])) {
                return path[1];
            }
        }
        return "";
    }
};