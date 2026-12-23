class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int tribonacci(int n) {  // Define the method and its parameters.
        if (n == 0) return 0;  // Handle T(0).
        if (n <= 2) return 1;  // Handle T(1) and T(2).
        int a = 0, b = 1, c = 1;  // Store the first three values.
        for (int index = 3; index <= n; index++) {  // Define the method and its parameters.
            int next = a + b + c;  // Calculate the next value.
            a = b;  // Shift the second value into the first slot.
            b = c;  // Shift the third value into the second slot.
            c = next;  // Store the newly calculated value.
        }  // Close the current block or class.
        return c;  // Return T(n).
    }  // Close the current block or class.
};  // Close the current block or class.
