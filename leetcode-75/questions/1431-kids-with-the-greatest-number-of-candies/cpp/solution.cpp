class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {  // Receive the counts and return a Boolean vector.
        int largest = 0;  // Start the maximum at zero.
        for (int count : candies) {  // Visit each count.
            largest = max(largest, count);  // Keep the larger value.
        }  // End the first loop.
        vector<bool> result;  // Create an empty vector for answers.
        for (int count : candies) {  // Visit each count again.
            result.push_back(count + extraCandies >= largest);  // Add whether the total reaches the maximum.
        }  // End the second loop.
        return result;  // Return the answers.
    }  // End the method.
};  // End the class.
