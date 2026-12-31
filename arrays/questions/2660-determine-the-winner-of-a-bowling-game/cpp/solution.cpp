class Solution {
    int score(const vector<int>& p) {
        int total = 0;
        for (int i = 0; i < (int)p.size(); ++i) {
            bool bonus = (i >= 1 && p[i-1] == 10) || (i >= 2 && p[i-2] == 10);
            total += p[i] * (bonus ? 2 : 1);
        }
        return total;
    }
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int a = score(player1), b = score(player2);
        return a > b ? 1 : (b > a ? 2 : 0);
    }
};