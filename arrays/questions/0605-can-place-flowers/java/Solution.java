class Solution {  // Define the class LeetCode calls.
    public boolean canPlaceFlowers(int[] flowerbed, int n) {  // Return whether planting is possible.
        for (int i = 0; i < flowerbed.length; i++) {  // Visit each position in order.
            if (n == 0) return true;  // Stop when no more flowers are needed.
            boolean leftEmpty = i == 0 || flowerbed[i - 1] == 0;  // Check the left edge or neighbor.
            boolean rightEmpty = i == flowerbed.length - 1 || flowerbed[i + 1] == 0;  // Check the right edge or neighbor.
            if (flowerbed[i] == 0 && leftEmpty && rightEmpty) {  // Require the spot and both neighbors to be free.
                flowerbed[i] = 1;  // Plant a flower at this position.
                n--;  // Subtract one from the number needed.
            }  // End the planting condition.
        }  // End the scan.
        return n == 0;  // Return whether all flowers were planted.
    }  // End the method.
}  // End the class.
