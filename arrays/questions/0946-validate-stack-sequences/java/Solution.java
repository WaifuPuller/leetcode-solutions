// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public boolean validateStackSequences(int[] pushed, int[] popped) {
        // Create the simulated stack.
        Deque<Integer> stack = new ArrayDeque<>();
        // Track the next required pop.
        int index = 0;
        for (int value : pushed) {
            // Add the value to the top.
            stack.push(value);
            // Pop while the top matches.
            while (!stack.isEmpty() && index < popped.length && stack.peek() == popped[index]) {
                // Remove the matched value.
                stack.pop();
                // Advance to the next required value.
                index++;
            }
        }
        return index == popped.length;
    }
}