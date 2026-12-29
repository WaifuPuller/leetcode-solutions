#include <vector>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int largest = 0, second = 0;
        for (int value : nums) {
            if (value >= largest) {
                second = largest;
                largest = value;
            } else if (value > second) {
                second = value;
            }
        }
        return (largest - 1) * (second - 1);
    }
};