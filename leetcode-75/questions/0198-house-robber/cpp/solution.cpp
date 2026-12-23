class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int rob(vector<int>& nums) {  // Define the method and its parameters.
        int older = 0, best = 0;  // Empty prefixes contain no money.
        for (int money : nums) {  // Define the method and its parameters.
            int next = max(best, older + money);  // Compare skipping with taking this house.
            older = best;  // Shift the previous best total backward.
            best = next;  // Store the new best total.
        }  // Close the current block or class.
        return best;  // Return the best total for the whole array.
    }  // Close the current block or class.
};  // Close the current block or class.
