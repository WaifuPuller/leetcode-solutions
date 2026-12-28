class Solution:
    def nextLargerNodes(self, head: Optional[ListNode]) -> list[int]:
        values = []
        while head:
            values.append(head.val)
            head = head.next
        answer = [0] * len(values)
        pending = []
        for i, value in enumerate(values):
            while pending and values[pending[-1]] < value:
                answer[pending.pop()] = value
            pending.append(i)
        return answer
