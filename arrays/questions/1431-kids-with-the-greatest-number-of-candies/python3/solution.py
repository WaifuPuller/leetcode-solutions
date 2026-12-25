class Solution:  # Define the class LeetCode calls.
    def kidsWithCandies(self, candies, extraCandies):  # Receive the counts and extra amount.
        largest = max(candies)  # Find the highest original count.
        result = []  # Create an empty list of answers.
        for count in candies:  # Visit each child's count.
            result.append(count + extraCandies >= largest)  # Store whether the new total reaches the maximum.
        return result  # Return the answers in the original order.
