// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    vector<string> reorderLogFiles(vector<string>& logs) {
        // Collect both groups.
        vector<string> letters, digits;
        for (const string& log : logs) {
            int space = log.find(' ');
            if (isdigit(log[space + 1])) {
                digits.push_back(log);
            } else {
                letters.push_back(log);
            }
        }
        // Sort using the comparator.
        sort(letters.begin(), letters.end(), [](const string& a, const string& b) {
            int first = a.find(' '), second = b.find(' ');
            string left = a.substr(first + 1), right = b.substr(second + 1);
            if (left != right) {
                return left < right;
            }
            return a.substr(0, first) < b.substr(0, second);
        });
        // Append digit logs.
        letters.insert(letters.end(), digits.begin(), digits.end());
        return letters;
    }
};