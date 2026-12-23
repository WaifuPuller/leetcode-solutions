class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {  // Define the method and its input parameters.
        int rows = maze.size(), cols = maze[0].size();  // Read maze dimensions.
        queue<array<int, 3>> pending;  // Create a queue of cells and distances.
        pending.push({entrance[0], entrance[1], 0});  // Queue the entrance.
        maze[entrance[0]][entrance[1]] = '+';  // Mark it visited.
        int dirs[5] = {1, 0, -1, 0, 1};  // Store offsets for four directions.
        while (!pending.empty()) {  // Process cells in distance order.
            auto cell = pending.front();  // Read a cell.
            pending.pop();  // Remove it from the queue.
            for (int i = 0; i < 4; i++) {  // Try each direction.
                int r = cell[0] + dirs[i], c = cell[1] + dirs[i + 1];  // Calculate neighbor coordinates.
                if (r < 0 || r >= rows || c < 0 || c >= cols || maze[r][c] != '.') continue;  // Skip walls and out-of-bounds cells.
                if (r == 0 || c == 0 || r == rows - 1 || c == cols - 1) return cell[2] + 1;  // Return the distance to a boundary exit.
                maze[r][c] = '+';  // Mark the neighbor visited.
                pending.push({r, c, cell[2] + 1});  // Queue it at the next distance.
            }  // Close the current block or class.
        }  // Close the current block or class.
        return -1;  // Return minus one if no exit is reachable.
    }  // Close the current block or class.
};  // Close the current block or class.
