class Solution {  // Define the class used by LeetCode.
    public int[] dailyTemperatures(int[] temperatures) {  // Define the method and its parameters.
        int[] answer = new int[temperatures.length];  // Default to no warmer day.
        ArrayDeque<Integer> stack = new ArrayDeque<>();  // Store unresolved day indices.
        for (int day = 0; day < temperatures.length; day++) {  // Define the method and its parameters.
            while (!stack.isEmpty() && temperatures[stack.peek()] < temperatures[day]) {  // Define the method and its parameters.
                int previous = stack.pop();  // Remove the resolved day.
                answer[previous] = day - previous;  // Record the waiting time.
            }  // Close the current block or class.
            stack.push(day);  // Save today's unresolved index.
        }  // Close the current block or class.
        return answer;  // Return the waiting times.
    }  // Close the current block or class.
}  // Close the current block or class.
