class StockSpanner:  # Define the stateful class LeetCode creates.
    def __init__(self):  # Initialize the stack.
        self.stack = []  # Store price and span pairs.
    def next(self, price):  # Calculate the span for today's price.
        span = 1  # Count today.
        while self.stack and self.stack[-1][0] <= price:  # Absorb earlier groups with no higher price.
            span += self.stack.pop()[1]  # Add the group's length.
        self.stack.append((price, span))  # Save the combined group.
        return span  # Return today's span.
