#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        int previous = 0;
        double tax = 0;
        for (const auto& bracket : brackets) {
            int amount = max(0, min(income, bracket[0]) - previous);
            tax += amount * bracket[1] / 100.0;
            previous = bracket[0];
        }
        return tax;
    }
};
