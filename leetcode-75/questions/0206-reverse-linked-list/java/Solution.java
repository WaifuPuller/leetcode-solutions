class Solution {  // Define the class LeetCode calls.
    public ListNode reverseList(ListNode head) {  // Define the method and its input parameters.
        ListNode previous = null, current = head;  // Initialize the reversed prefix and current node.
        while (current != null) {  // Process each node.
            ListNode following = current.next;  // Save the next node.
            current.next = previous;  // Reverse the link.
            previous = current;  // Advance the reversed prefix.
            current = following;  // Move to the saved node.
        }  // Close the current block or class.
        return previous;  // Return the new head.
    }  // Close the current block or class.
}  // Close the current block or class.
