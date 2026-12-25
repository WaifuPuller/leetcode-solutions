class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {  // Return whether planting is possible.
        for (int i = 0; i < (int)flowerbed.size(); ++i) {  // Visit each position in order.
            if (n == 0) return true;  // Stop when enough flowers are planted.
            bool leftEmpty = i == 0 || flowerbed[i - 1] == 0;  // Check the left edge or neighbor.
            bool rightEmpty = i + 1 == (int)flowerbed.size() || flowerbed[i + 1] == 0;  // Check the right edge or neighbor.
            if (flowerbed[i] == 0 && leftEmpty && rightEmpty) {  // Require all three positions to be free.
                flowerbed[i] = 1;  // Mark this position as planted.
                --n;  // Subtract one from the number needed.
            }  // End the planting condition.
        }  // End the scan.
        return n == 0;  // Return whether all flowers were planted.
    }  // End the method.
};  // End the class.
