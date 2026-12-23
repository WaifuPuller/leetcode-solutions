class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int minFlips(int a, int b, int c) {  // Define the method and its parameters.
        int flips = 0;  // Count the required changes.
        for (int i = 0; i < 31; i++) {  // Define the method and its parameters.
            int x = (a >> i) & 1, y = (b >> i) & 1, target = (c >> i) & 1;  // Extract the three bits.
            if (target == 0) flips += x + y;  // Clear each input bit that is one.
            else if (x == 0 && y == 0) flips++;  // Set one input bit when both are zero.
        }  // Close the current block or class.
        return flips;  // Return the total minimum.
    }  // Close the current block or class.
};  // Close the current block or class.
