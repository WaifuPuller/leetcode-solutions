class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    ListNode* reverseList(ListNode* head) {  // Define the method and its input parameters.
        ListNode* previous = nullptr;  // Start with an empty reversed prefix.
        ListNode* current = head;  // Begin at the head.
        while (current) {  // Process each node.
            ListNode* following = current->next;  // Save the next pointer.
            current->next = previous;  // Reverse the link.
            previous = current;  // Advance the reversed prefix.
            current = following;  // Move to the saved node.
        }  // Close the current block or class.
        return previous;  // Return the new head.
    }  // Close the current block or class.
};  // Close the current block or class.
