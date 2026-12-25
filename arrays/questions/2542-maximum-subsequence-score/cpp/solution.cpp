class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {  // Define the method and its parameters.
        vector<pair<int, int>> pairs;  // Store nums2 and nums1 together.
        for (int i = 0; i < nums1.size(); i++) pairs.push_back({nums2[i], nums1[i]});  // Build the pairs.
        sort(pairs.rbegin(), pairs.rend());  // Sort by decreasing nums2.
        priority_queue<int, vector<int>, greater<int>> heap;  // Keep a minimum heap of selected values.
        long long total = 0, best = 0;  // Use wide integers for products.
        for (auto entry : pairs) {  // Define the method and its parameters.
            heap.push(entry.second);  // Add the current nums1 value.
            total += entry.second;  // Update the sum.
            if (heap.size() > k) {  // Remove excess values.
                total -= heap.top();  // Subtract the smallest value.
                heap.pop();  // Remove it from the heap.
            }  // Close the current block or class.
            if (heap.size() == k) best = max(best, total * entry.first);  // Evaluate a complete selection.
        }  // Close the current block or class.
        return best;  // Return the largest score.
    }  // Close the current block or class.
};  // Close the current block or class.
