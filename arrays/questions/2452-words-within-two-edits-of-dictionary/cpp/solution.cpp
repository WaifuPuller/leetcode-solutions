#include <string>
#include <vector>
class Solution {
public:
    std::vector<std::string> twoEditWords(std::vector<std::string>& queries, std::vector<std::string>& dictionary) {
        std::vector<std::string> answer;
        for (const auto& word : queries) {
            for (const auto& candidate : dictionary) {
                int differences = 0;
                for (int i = 0; i < (int)word.size(); ++i)
                    if (word[i] != candidate[i]) ++differences;
                if (differences <= 2) {
                    answer.push_back(word);
                    break;
                }
            }
        }
        return answer;
    }
};
