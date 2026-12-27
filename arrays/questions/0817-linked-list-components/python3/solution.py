# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def numComponents(self, head, nums):
        # Build a fast lookup of the selected values.
        selected = set(nums)
        count = 0
        while head is not None:
            # Count only the last node in each selected run.
            if head.val in selected and (head.next is None or head.next.val not in selected):
                count += 1
            head = head.next
        return count
