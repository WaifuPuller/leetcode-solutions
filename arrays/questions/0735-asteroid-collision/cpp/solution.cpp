class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    vector<int> asteroidCollision(vector<int>& asteroids) {  // Define the method and its input parameters.
        vector<int> stack;  // Store surviving asteroids in a vector used as a stack.
        for (int x : asteroids) {  // Read each asteroid.
            bool alive = true;  // Assume it survives.
            while (alive && x < 0 && !stack.empty() && stack.back() > 0) {  // Check for a head-on collision.
                if (stack.back() < -x) stack.pop_back();  // Remove a smaller top.
                else {  // Handle a top at least as large.
                    if (stack.back() == -x) stack.pop_back();  // Remove the top when sizes tie.
                    alive = false;  // Destroy the incoming asteroid.
                }  // Close the current block or class.
            }  // Close the current block or class.
            if (alive) stack.push_back(x);  // Append a survivor.
        }  // Close the current block or class.
        return stack;  // Return the survivors.
    }  // Close the current block or class.
};  // Close the current block or class.
