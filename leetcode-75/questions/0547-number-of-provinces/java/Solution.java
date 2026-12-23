class Solution {  // Define the class LeetCode calls.
    public int findCircleNum(int[][] isConnected) {  // Define the method and its input parameters.
        int n = isConnected.length, count = 0;  // Store the city and province counts.
        boolean[] seen = new boolean[n];  // Allocate visited flags.
        for (int start = 0; start < n; start++) {  // Inspect each starting city.
            if (seen[start]) continue;  // Skip visited cities.
            count++;  // Count a new province.
            ArrayDeque<Integer> stack = new ArrayDeque<>();  // Create a traversal stack.
            seen[start] = true;  // Mark the starting city.
            stack.push(start);  // Push it onto the stack.
            while (!stack.isEmpty()) {  // Process pending cities.
                int city = stack.pop();  // Remove a city.
                for (int other = 0; other < n; other++) {  // Inspect its possible neighbors.
                    if (isConnected[city][other] == 1 && !seen[other]) {  // Find connected unseen cities.
                        seen[other] = true;  // Mark the neighbor visited.
                        stack.push(other);  // Schedule it.
                    }  // Close the current block or class.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return count;  // Return the province count.
    }  // Close the current block or class.
}  // Close the current block or class.
