// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numComponents(ListNode head, int[] nums) {
        // Build a fast lookup of the selected values.
        Set<Integer> selected = new HashSet<>();
        for (int value : nums) {
            selected.add(value);
        }
        int count = 0;
        while (head != null) {
            // Count only the last node in each selected run.
            if (selected.contains(head.val) && (head.next == null || !selected.contains(head.next.val))) {
                count++;
            }
            head = head.next;
        }
        return count;
    }
}
