class Solution {
public:
    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
        int count = 0;
        for (int worked : hours) {
            if (worked >= target) count++;
        }
        return count;
    }
};
