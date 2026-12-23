class Solution {  // Define the class LeetCode calls.
    public ListNode oddEvenList(ListNode head) {  // Define the method and its input parameters.
        if (head == null) return head;  // Handle an empty list.
        ListNode odd = head, even = head.next, evenHead = even;  // Initialize both tails and save the even head.
        while (even != null && even.next != null) {  // Continue while another odd node exists.
            odd.next = even.next;  // Link the next odd node.
            odd = odd.next;  // Advance the odd tail.
            even.next = odd.next;  // Link the next even node.
            even = even.next;  // Advance the even tail.
        }  // Close the current block or class.
        odd.next = evenHead;  // Connect the odd chain to the even chain.
        return head;  // Return the head.
    }  // Close the current block or class.
}  // Close the current block or class.
