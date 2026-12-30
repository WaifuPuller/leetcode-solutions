#include <string>
#include <vector>
class Solution {
    bool same(const std::string& a, const std::string& b) {
        for (int i = 1; i < (int)a.size(); ++i)
            if (a[i] - a[i - 1] != b[i] - b[i - 1]) return false;
        return true;
    }
public:
    std::string oddString(std::vector<std::string>& words) {
        const std::string& common = same(words[0], words[1]) || same(words[0], words[2]) ? words[0] : words[1];
        for (const auto& word : words) if (!same(word, common)) return word;
        return "";
    }
};
