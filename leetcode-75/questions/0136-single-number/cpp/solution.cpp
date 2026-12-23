class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int singleNumber(vector<int>& nums) {  // Define the method and its parameters.
        int answer = 0;  // Start with the XOR identity.
        for (int value : nums) {  // Define the method and its parameters.
            answer ^= value;  // Cancel matching pairs with XOR.
        }  // Close the current block or class.
        return answer;  // Return the only unpaired number.
    }  // Close the current block or class.
};  // Close the current block or class.
