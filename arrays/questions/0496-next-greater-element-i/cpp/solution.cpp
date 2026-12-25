// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> candidates;
        unordered_map<int, int> next;
        for (int i = (int)nums2.size() - 1; i >= 0; --i) {
            int x = nums2[i];
            while (!candidates.empty() && candidates.top() < x) candidates.pop();
            if (!candidates.empty()) next[x] = candidates.top();
            candidates.push(x);
        }
        vector<int> answer;
        for (int x : nums1) answer.push_back(next.count(x) ? next[x] : -1);
        return answer;
    }
};