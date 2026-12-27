# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def oddEvenJumps(self, arr):
        n = len(arr)
        # Build jump destinations for a sorted index order.
        def build(order):
            # Mark missing destinations.
            result = [-1] * n
            stack = []
            for i in order:
                # Resolve earlier indices.
                while stack and stack[-1] < i:
                    result[stack.pop()] = i
                stack.append(i)
            return result
        # Build odd-jump destinations.
        high = build(sorted(range(n), key=lambda i: (arr[i], i)))
        # Build even-jump destinations.
        low = build(sorted(range(n), key=lambda i: (-arr[i], i)))
        # Track odd-jump reachability.
        odd = [False] * n
        # Track even-jump reachability.
        even = [False] * n
        odd[-1] = even[-1] = True
        # Scan backward.
        for i in range(n - 2, -1, -1):
            if high[i] != -1:
                # Use the even state at the destination.
                odd[i] = even[high[i]]
            if low[i] != -1:
                # Use the odd state at the destination.
                even[i] = odd[low[i]]
        # Count successful starts.
        return sum(odd)