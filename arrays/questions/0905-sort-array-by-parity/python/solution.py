# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def sortArrayByParity(self, nums):
        # Copy the input before rearranging.
        result = list(nums)
        # Mark the next position for an even value.
        write = 0
        for read in range(len(result)):
            # Check whether the value is even.
            if result[read] % 2 == 0:
                # Move the even value into the next position.
                result[write], result[read] = result[read], result[write]
                write += 1
        return result
