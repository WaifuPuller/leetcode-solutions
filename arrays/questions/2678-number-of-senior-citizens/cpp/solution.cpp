class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for (const string& person : details)
            if (stoi(person.substr(11, 2)) > 60) ++count;
        return count;
    }
};