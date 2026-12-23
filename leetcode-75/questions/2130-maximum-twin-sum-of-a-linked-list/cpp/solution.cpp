class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int pairSum(ListNode* head) {  // Define the method and its input parameters.
        ListNode* slow = head;  // Start the midpoint pointer.
        ListNode* fast = head;  // Start the fast pointer.
        while (fast && fast->next) {  // Find the second half.
            slow = slow->next;  // Advance slow once.
            fast = fast->next->next;  // Advance fast twice.
        }  // Close the current block or class.
        ListNode* previous = nullptr;  // Start an empty reversed prefix.
        while (slow) {  // Reverse the second half.
            ListNode* following = slow->next;  // Save the next node.
            slow->next = previous;  // Reverse the link.
            previous = slow;  // Advance the reversed head.
            slow = following;  // Continue at the saved node.
        }  // Close the current block or class.
        int best = 0;  // Initialize the largest sum.
        while (previous) {  // Walk through twin pairs.
            best = max(best, head->val + previous->val);  // Update the maximum.
            head = head->next;  // Advance through the first half.
            previous = previous->next;  // Advance through the reversed half.
        }  // Close the current block or class.
        return best;  // Return the maximum.
    }  // Close the current block or class.
};  // Close the current block or class.
