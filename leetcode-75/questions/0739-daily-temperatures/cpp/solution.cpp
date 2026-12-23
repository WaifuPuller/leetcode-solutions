class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    vector<int> dailyTemperatures(vector<int>& temperatures) {  // Define the method and its parameters.
        vector<int> answer(temperatures.size());  // Default to no warmer day.
        stack<int> pending;  // Store unresolved day indices.
        for (int day = 0; day < temperatures.size(); day++) {  // Define the method and its parameters.
            while (!pending.empty() && temperatures[pending.top()] < temperatures[day]) {  // Define the method and its parameters.
                int previous = pending.top();  // Read the resolved day.
                pending.pop();  // Remove it from the stack.
                answer[previous] = day - previous;  // Record the waiting time.
            }  // Close the current block or class.
            pending.push(day);  // Save today's unresolved index.
        }  // Close the current block or class.
        return answer;  // Return the waiting times.
    }  // Close the current block or class.
};  // Close the current block or class.
