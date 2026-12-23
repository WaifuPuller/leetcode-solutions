class Solution {  // Define the class LeetCode calls.
    public String gcdOfStrings(String str1, String str2) {  // Define a method returning text.
        if (!(str1 + str2).equals(str2 + str1)) {  // Compare the two joined strings by value.
            return "";  // Return empty text when they differ.
        }  // End the condition.
        int a = str1.length(), b = str2.length();  // Store the two lengths.
        while (b != 0) {  // Continue while the second length is nonzero.
            int remainder = a % b;  // Calculate the remainder.
            a = b;  // Move the divisor into a.
            b = remainder;  // Move the remainder into b.
        }  // End the loop.
        return str1.substring(0, a);  // Return the prefix of length a.
    }  // End the method.
}  // End the class.
