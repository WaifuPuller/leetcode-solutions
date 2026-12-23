class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible to LeetCode.
    string gcdOfStrings(string str1, string str2) {  // Receive strings and return a string.
        if (str1 + str2 != str2 + str1) return "";  // Different concatenations rule out a shared block.
        int a = str1.size(), b = str2.size();  // Store the two lengths as integers.
        while (b != 0) {  // Repeat until the second length becomes zero.
            int remainder = a % b;  // Find the remainder after division.
            a = b;  // Move the divisor into a.
            b = remainder;  // Move the remainder into b.
        }  // End the loop.
        return str1.substr(0, a);  // Return a prefix containing a characters.
    }  // End the method.
};  // End the class.
