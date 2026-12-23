class StockSpanner {  // Define the stateful class.
    stack<pair<int, int>> pending;  // Store price and span pairs.
public:  // Make the following members accessible.
    StockSpanner() {  // Construct the empty stack.
    }  // Close the current block or class.
    int next(int price) {  // Define the method and its parameters.
        int span = 1;  // Count today.
        while (!pending.empty() && pending.top().first <= price) {  // Define the method and its parameters.
            span += pending.top().second;  // Add the earlier group's length.
            pending.pop();  // Remove the absorbed group.
        }  // Close the current block or class.
        pending.push({price, span});  // Save the combined group.
        return span;  // Return today's span.
    }  // Close the current block or class.
};  // Close the current block or class.
