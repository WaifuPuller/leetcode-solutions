class Solution {  // Define the class LeetCode calls.
    public int minReorder(int n, int[][] connections) {  // Define the method and its input parameters.
        List<List<int[]>> graph = new ArrayList<>();  // Create adjacency lists.
        for (int i = 0; i < n; i++) graph.add(new ArrayList<>());  // Initialize each city's list.
        for (int[] road : connections) {  // Read each directed road.
            graph.get(road[0]).add(new int[]{road[1], 1});  // Mark the outward direction with cost one.
            graph.get(road[1]).add(new int[]{road[0], 0});  // Mark the reverse direction with cost zero.
        }  // Close the current block or class.
        boolean[] seen = new boolean[n];  // Allocate visited flags.
        ArrayDeque<Integer> stack = new ArrayDeque<>();  // Create a traversal stack.
        seen[0] = true;  // Mark city zero visited.
        stack.push(0);  // Push city zero.
        int changes = 0;  // Initialize the reversal count.
        while (!stack.isEmpty()) {  // Process pending cities.
            int city = stack.pop();  // Remove a city.
            for (int[] edge : graph.get(city)) {  // Read each neighboring edge.
                if (!seen[edge[0]]) {  // Check whether the neighbor is new.
                    seen[edge[0]] = true;  // Mark it visited.
                    changes += edge[1];  // Add its reversal cost.
                    stack.push(edge[0]);  // Schedule it.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return changes;  // Return the reversal count.
    }  // Close the current block or class.
}  // Close the current block or class.
