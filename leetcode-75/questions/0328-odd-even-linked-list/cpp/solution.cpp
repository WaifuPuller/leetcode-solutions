class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    ListNode* oddEvenList(ListNode* head) {  // Define the method and its input parameters.
        if (!head) return head;  // Handle an empty list.
        ListNode* odd = head;  // Start the odd chain.
        ListNode* even = head->next;  // Start the even chain.
        ListNode* evenHead = even;  // Save the even head.
        while (even && even->next) {  // Continue while another odd node exists.
            odd->next = even->next;  // Link the next odd node.
            odd = odd->next;  // Advance the odd tail.
            even->next = odd->next;  // Link the next even node.
            even = even->next;  // Advance the even tail.
        }  // Close the current block or class.
        odd->next = evenHead;  // Connect the chains.
        return head;  // Return the head.
    }  // Close the current block or class.
};  // Close the current block or class.
