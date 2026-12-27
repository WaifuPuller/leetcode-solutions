class Solution:
    def largestSumOfAverages(self, nums, k):
        # Count the numbers.
        n = len(nums)
        # Prefix position i contains the sum of the first i numbers.
        prefix = [0]
        for value in nums:
            prefix.append(prefix[-1] + value)
        # Only the empty prefix is possible with zero groups.
        dp = [float("-inf")] * (n + 1)
        dp[0] = 0.0
        # Build answers for each possible number of groups.
        for groups in range(1, k + 1):
            # Mark unreachable states before trying cuts.
            current = [float("-inf")] * (n + 1)
            # end is the number of elements used.
            for end in range(groups, n + 1):
                # Try where the final group starts.
                for cut in range(groups - 1, end):
                    # Calculate the final group's average from prefix sums.
                    average = (prefix[end] - prefix[cut]) / float(end - cut)
                    current[end] = max(current[end], dp[cut] + average)
            # Use this layer for the next group count.
            dp = current
        return dp[n]
