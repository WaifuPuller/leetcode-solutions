class Solution:  # Define the class LeetCode calls.
    def minReorder(self, n, connections):  # Define the method and its input parameters.
        graph = [[] for _ in range(n)]  # Create an adjacency list for every city.
        for a, b in connections:  # Read each directed road.
            graph[a].append((b, 1))  # Record the outward direction with reversal cost one.
            graph[b].append((a, 0))  # Record the reverse direction with cost zero.
        stack = [0]  # Start at city zero.
        seen = set([0])  # Mark city zero visited.
        changes = 0  # Initialize the reversal count.
        while stack:  # Process reachable cities.
            city = stack.pop()  # Remove the next city.
            for neighbor, cost in graph[city]:  # Read each neighbor and its direction cost.
                if neighbor not in seen:  # Visit each city once.
                    seen.add(neighbor)  # Mark the neighbor visited.
                    changes += cost  # Count an outward road if necessary.
                    stack.append(neighbor)  # Schedule the neighbor.
        return changes  # Return the number of reversals.
