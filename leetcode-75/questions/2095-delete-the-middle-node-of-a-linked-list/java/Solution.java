class Solution {  // Define the class LeetCode calls.
    public ListNode deleteMiddle(ListNode head) {  // Define the method and its input parameters.
        if (head == null || head.next == null) return null;  // Return an empty list for zero or one node.
        ListNode slow = head, fast = head, previous = null;  // Initialize the two pointers and previous node.
        while (fast != null && fast.next != null) {  // Move while fast can advance twice.
            previous = slow;  // Save the node before slow.
            slow = slow.next;  // Advance slow once.
            fast = fast.next.next;  // Advance fast twice.
        }  // Close the current block or class.
        previous.next = slow.next;  // Bypass the middle node.
        return head;  // Return the list head.
    }  // Close the current block or class.
}  // Close the current block or class.
