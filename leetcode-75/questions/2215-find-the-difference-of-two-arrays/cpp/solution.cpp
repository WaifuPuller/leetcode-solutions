class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {  // Define the method and its input parameters.
        unordered_set<int> first(nums1.begin(), nums1.end());  // Construct a set from the first array's range.
        unordered_set<int> second(nums2.begin(), nums2.end());  // Construct a set from the second array's range.
        vector<vector<int>> answer(2);  // Allocate two result lists.
        for (int x : first) if (!second.count(x)) answer[0].push_back(x);  // Append values absent from the second set.
        for (int x : second) if (!first.count(x)) answer[1].push_back(x);  // Append values absent from the first set.
        return answer;  // Return the two lists.
    }  // Close the current block or class.
};  // Close the current block or class.
