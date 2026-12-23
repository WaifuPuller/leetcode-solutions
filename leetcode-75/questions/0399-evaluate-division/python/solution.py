class Solution:  # Define the class LeetCode calls.
    def calcEquation(self, equations, values, queries):  # Define the method and its input parameters.
        graph = {}  # Create a map from variables to weighted neighbors.
        for (a, b), value in zip(equations, values):  # Read each equation and value.
            graph.setdefault(a, []).append((b, value))  # Add the forward ratio.
            graph.setdefault(b, []).append((a, 1.0 / value))  # Add the reciprocal ratio.
        answers = []  # Create the answer list.
        for start, end in queries:  # Read each query.
            if start not in graph or end not in graph:  # Check for unknown variables.
                answers.append(-1.0)  # Record an unavailable ratio.
                continue  # Skip to the next query.
            stack = [(start, 1.0)]  # Start with a product of one.
            seen = set([start])  # Mark the starting variable visited.
            result = -1.0  # Default to an unavailable ratio.
            while stack:  # Search reachable variables.
                node, product = stack.pop()  # Read a variable and its accumulated ratio.
                if node == end:  # Check whether the destination was reached.
                    result = product  # Save the ratio.
                    break  # Stop searching this query.
                for neighbor, weight in graph[node]:  # Read weighted neighbors.
                    if neighbor not in seen:  # Visit each variable once.
                        seen.add(neighbor)  # Mark the neighbor visited.
                        stack.append((neighbor, product * weight))  # Multiply the edge weight into the path ratio.
            answers.append(result)  # Record the query result.
        return answers  # Return all query results.
