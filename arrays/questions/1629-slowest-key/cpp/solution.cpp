#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        int bestTime = -1, previous = 0;
        char bestKey = ' ';
        for (int i = 0; i < (int)releaseTimes.size(); ++i) {
            int duration = releaseTimes[i] - previous;
            char key = keysPressed[i];
            if (duration > bestTime || (duration == bestTime && key > bestKey)) {
                bestTime = duration;
                bestKey = key;
            }
            previous = releaseTimes[i];
        }
        return bestKey;
    }
};