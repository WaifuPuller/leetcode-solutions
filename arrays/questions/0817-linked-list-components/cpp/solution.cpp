// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        // Build a fast lookup of the selected values.
        unordered_set<int> selected(nums.begin(), nums.end());
        int count = 0;
        while (head != nullptr) {
            // Count only the last node in each selected run.
            if (selected.count(head->val) && (head->next == nullptr || !selected.count(head->next->val))) {
                ++count;
            }
            head = head->next;
        }
        return count;
    }
};
