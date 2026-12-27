// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        // Create the set of distinct addresses.
        unordered_set<string> unique;
        for (const string& email : emails) {
            // Locate the separator.
            int at = email.find('@');
            // Build the cleaned local name.
            string local;
            for (int i = 0; i < at && email[i] != '+'; ++i) {
                if (email[i] != '.') {
                    local += email[i];
                }
            }
            // Save the normalized address.
            unique.insert(local + email.substr(at));
        }
        return unique.size();
    }
};