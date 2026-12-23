class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    bool canVisitAllRooms(vector<vector<int>>& rooms) {  // Define the method and its input parameters.
        vector<bool> seen(rooms.size());  // Allocate visited flags.
        stack<int> pending;  // Create a stack of rooms.
        seen[0] = true;  // Mark room zero visited.
        pending.push(0);  // Push room zero.
        int count = 1;  // Count the first room.
        while (!pending.empty()) {  // Process pending rooms.
            int room = pending.top();  // Read the next room.
            pending.pop();  // Remove it from the stack.
            for (int key : rooms[room]) {  // Read its keys.
                if (!seen[key]) {  // Check for an unseen room.
                    seen[key] = true;  // Mark it visited.
                    count++;  // Increase the count.
                    pending.push(key);  // Schedule it.
                }  // Close the current block or class.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return count == rooms.size();  // Compare the visited count with the room count.
    }  // Close the current block or class.
};  // Close the current block or class.
