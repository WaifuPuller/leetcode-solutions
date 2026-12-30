#include <vector>
class Solution {
public:
    std::vector<int> findArray(std::vector<int>& pref) {
        std::vector<int> answer(pref.size());
        answer[0] = pref[0];
        for (int i = 1; i < (int)pref.size(); ++i)
            answer[i] = pref[i] ^ pref[i - 1];
        return answer;
    }
};
