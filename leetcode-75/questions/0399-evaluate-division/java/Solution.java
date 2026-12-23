class Solution {  // Define the class LeetCode calls.
    public double[] calcEquation(List<List<String>> equations, double[] values, List<List<String>> queries) {  // Define the method and its input parameters.
        Map<String, Map<String, Double>> graph = new HashMap<>();  // Map variables to weighted neighbors.
        for (int i = 0; i < values.length; i++) {  // Read each equation.
            String a = equations.get(i).get(0), b = equations.get(i).get(1);  // Extract its variables.
            graph.computeIfAbsent(a, k -> new HashMap<>()).put(b, values[i]);  // Add the forward ratio.
            graph.computeIfAbsent(b, k -> new HashMap<>()).put(a, 1.0 / values[i]);  // Add the reciprocal ratio.
        }  // Close the current block or class.
        double[] answers = new double[queries.size()];  // Allocate the query results.
        for (int i = 0; i < queries.size(); i++) {  // Read each query.
            String start = queries.get(i).get(0), end = queries.get(i).get(1);  // Extract numerator and denominator.
            answers[i] = -1.0;  // Default to unavailable.
            if (!graph.containsKey(start) || !graph.containsKey(end)) continue;  // Skip unknown variables.
            ArrayDeque<String> nodes = new ArrayDeque<>();  // Create a stack of variables.
            ArrayDeque<Double> products = new ArrayDeque<>();  // Create matching path products.
            Set<String> seen = new HashSet<>();  // Track visited variables.
            nodes.push(start);  // Push the numerator.
            products.push(1.0);  // Initialize its product to one.
            seen.add(start);  // Mark it visited.
            while (!nodes.isEmpty()) {  // Search reachable variables.
                String node = nodes.pop();  // Read the next variable.
                double product = products.pop();  // Read its path product.
                if (node.equals(end)) {  // Check for the denominator.
                    answers[i] = product;  // Save the ratio.
                    break;  // Stop this search.
                }  // Close the current block or class.
                for (Map.Entry<String, Double> edge : graph.get(node).entrySet()) {  // Read weighted neighbors.
                    if (seen.add(edge.getKey())) {  // Visit each variable once.
                        nodes.push(edge.getKey());  // Push the neighbor.
                        products.push(product * edge.getValue());  // Multiply the edge weight.
                    }  // Close the current block or class.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return answers;  // Return the query results.
    }  // Close the current block or class.
}  // Close the current block or class.
