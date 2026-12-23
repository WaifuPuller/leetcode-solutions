class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    ListNode* deleteMiddle(ListNode* head) {  // Define the method and its input parameters.
        if (!head || !head->next) return nullptr;  // Return an empty list for at most one node.
        ListNode* slow = head;  // Start the slow pointer.
        ListNode* fast = head;  // Start the fast pointer.
        ListNode* previous = nullptr;  // Track the node before slow.
        while (fast && fast->next) {  // Continue while fast can move twice.
            previous = slow;  // Save the previous node.
            slow = slow->next;  // Move slow once.
            fast = fast->next->next;  // Move fast twice.
        }  // Close the current block or class.
        previous->next = slow->next;  // Bypass the middle node.
        return head;  // Return the original head.
    }  // Close the current block or class.
};  // Close the current block or class.
