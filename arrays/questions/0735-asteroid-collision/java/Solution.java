class Solution {  // Define the class LeetCode calls.
    public int[] asteroidCollision(int[] asteroids) {  // Define the method and its input parameters.
        int[] stack = new int[asteroids.length];  // Allocate a stack large enough for all asteroids.
        int size = 0;  // Track how many survivors are stored.
        for (int x : asteroids) {  // Read each incoming asteroid.
            boolean alive = true;  // Track whether it survives.
            while (alive && x < 0 && size > 0 && stack[size - 1] > 0) {  // Resolve head-on collisions while possible.
                if (stack[size - 1] < -x) size--;  // Remove a smaller top.
                else {  // Handle a top at least as large.
                    if (stack[size - 1] == -x) size--;  // Remove the top on a tie.
                    alive = false;  // Mark the incoming asteroid destroyed.
                }  // Close the current block or class.
            }  // Close the current block or class.
            if (alive) stack[size++] = x;  // Push the survivor and increase the size.
        }  // Close the current block or class.
        return java.util.Arrays.copyOf(stack, size);  // Return only the used portion of the stack.
    }  // Close the current block or class.
}  // Close the current block or class.
