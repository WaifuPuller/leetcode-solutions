class Solution:  # Define the class used by LeetCode.
    def dailyTemperatures(self, temperatures):  # Define the method and its parameters.
        answer = [0] * len(temperatures)  # Default to no warmer day.
        stack = []  # Store unresolved day indices.
        for day, temp in enumerate(temperatures):  # Visit each day in order.
            while stack and temperatures[stack[-1]] < temp:  # Resolve colder waiting days.
                previous = stack.pop()  # Remove the resolved day.
                answer[previous] = day - previous  # Record the waiting time.
            stack.append(day)  # Save today's unresolved index.
        return answer  # Return the waiting times.
