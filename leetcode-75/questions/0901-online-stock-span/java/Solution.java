class StockSpanner {  // Define the stateful class.
    private ArrayDeque<int[]> stack = new ArrayDeque<>();  // Store price and span pairs.
    public StockSpanner() {  // Construct the empty stack.
    }  // Close the current block or class.
    public int next(int price) {  // Define the method and its parameters.
        int span = 1;  // Count today.
        while (!stack.isEmpty() && stack.peek()[0] <= price) {  // Define the method and its parameters.
            span += stack.pop()[1];  // Add the earlier group's length.
        }  // Close the current block or class.
        stack.push(new int[]{price, span});  // Save the combined group.
        return span;  // Return today's span.
    }  // Close the current block or class.
}  // Close the current block or class.
