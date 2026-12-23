class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    int numTilings(int n) {  // Define the method and its parameters.
        if (n <= 2) return vector<int>{1, 1, 2}[n];  // Handle the initial board sizes.
        long long a = 1, b = 1, c = 2;  // Store the three previous counts in wide integers.
        for (int width = 3; width <= n; width++) {  // Define the method and its parameters.
            long long next = (2 * c + a) % 1000000007;  // Apply the recurrence and take the remainder.
            a = b;  // Shift the second count backward.
            b = c;  // Shift the third count backward.
            c = next;  // Store the new count.
        }  // Close the current block or class.
        return (int)c;  // Return the count as an integer.
    }  // Close the current block or class.
};  // Close the current block or class.
