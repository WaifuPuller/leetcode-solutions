class Solution:  # Define the class LeetCode calls.
    def findCircleNum(self, isConnected):  # Define the method and its input parameters.
        n = len(isConnected)  # Store the number of cities.
        seen = [False] * n  # Mark all cities unseen.
        count = 0  # Initialize the province count.
        for start in range(n):  # Inspect each possible starting city.
            if seen[start]:  # Skip cities already in a province.
                continue  # Continue to the next city.
            count += 1  # Count a new province.
            seen[start] = True  # Mark its starting city.
            stack = [start]  # Start a traversal.
            while stack:  # Process pending cities.
                city = stack.pop()  # Remove a city.
                for other in range(n):  # Check all possible neighbors.
                    if isConnected[city][other] and not seen[other]:  # Find connected unseen cities.
                        seen[other] = True  # Mark the neighbor visited.
                        stack.append(other)  # Schedule the neighbor.
        return count  # Return the number of provinces.
