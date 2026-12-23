class Solution {  // Define the class LeetCode calls.
    public boolean canVisitAllRooms(List<List<Integer>> rooms) {  // Define the method and its input parameters.
        boolean[] seen = new boolean[rooms.size()];  // Allocate visited flags.
        ArrayDeque<Integer> stack = new ArrayDeque<>();  // Create a stack of rooms.
        seen[0] = true;  // Mark room zero visited.
        stack.push(0);  // Push room zero.
        int count = 1;  // Count the first room.
        while (!stack.isEmpty()) {  // Process pending rooms.
            int room = stack.pop();  // Remove the next room.
            for (int key : rooms.get(room)) {  // Read its keys.
                if (!seen[key]) {  // Check for an unseen room.
                    seen[key] = true;  // Mark it visited.
                    count++;  // Increase the count.
                    stack.push(key);  // Schedule it.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return count == rooms.size();  // Compare the visited count with the room count.
    }  // Close the current block or class.
}  // Close the current block or class.
