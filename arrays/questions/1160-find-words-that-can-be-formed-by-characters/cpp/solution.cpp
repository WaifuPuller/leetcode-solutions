class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int available[26] = {};
        for (char ch : chars) ++available[ch - 'a'];
        int answer = 0;
        for (const string& word : words) {
            int used[26] = {};
            bool valid = true;
            for (char ch : word) {
                int index = ch - 'a';
                if (++used[index] > available[index]) {
                    valid = false;
                    break;
                }
            }
            if (valid) answer += word.size();
        }
        return answer;
    }
};
