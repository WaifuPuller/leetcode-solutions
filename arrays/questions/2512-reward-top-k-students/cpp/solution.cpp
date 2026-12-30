#include <algorithm>
#include <sstream>
#include <string>
#include <unordered_set>
#include <utility>
#include <vector>
class Solution {
public:
    std::vector<int> topStudents(std::vector<std::string>& positive_feedback,
            std::vector<std::string>& negative_feedback, std::vector<std::string>& report,
            std::vector<int>& student_id, int k) {
        std::unordered_set<std::string> positive(positive_feedback.begin(), positive_feedback.end());
        std::unordered_set<std::string> negative(negative_feedback.begin(), negative_feedback.end());
        std::vector<std::pair<int,int>> ranks;
        for (int i = 0; i < (int)report.size(); ++i) {
            std::istringstream input(report[i]);
            std::string word;
            int score = 0;
            while (input >> word) {
                if (positive.count(word)) score += 3;
                else if (negative.count(word)) --score;
            }
            ranks.push_back({-score, student_id[i]});
        }
        std::sort(ranks.begin(), ranks.end());
        std::vector<int> answer;
        for (int i = 0; i < k; ++i) answer.push_back(ranks[i].second);
        return answer;
    }
};
