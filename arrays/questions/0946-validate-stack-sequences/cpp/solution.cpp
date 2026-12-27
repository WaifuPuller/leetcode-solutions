// See ../README.md and explanation.md for the walkthrough.
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        // Create the simulated stack.
        stack<int> pending;
        // Track the next required pop.
        int index = 0;
        for (int value : pushed) {
            // Add the value to the top.
            pending.push(value);
            // Pop while the top matches.
            while (!pending.empty() && index < popped.size() && pending.top() == popped[index]) {
                // Remove the matched value.
                pending.pop();
                ++index;
            }
        }
        return index == popped.size();
    }
};