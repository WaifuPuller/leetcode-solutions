class Solution:  # Define the class used by LeetCode.
    def singleNumber(self, nums):  # Define the method and its parameters.
        answer = 0  # Start with the XOR identity.
        for value in nums:  # Visit every number.
            answer ^= value  # Cancel matching pairs with XOR.
        return answer  # Return the only unpaired number.
