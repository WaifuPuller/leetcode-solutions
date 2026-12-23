class Solution:  # Define the class LeetCode calls.
    def asteroidCollision(self, asteroids):  # Define the method and its input parameters.
        stack = []  # Store surviving asteroids in order.
        for x in asteroids:  # Read each incoming asteroid.
            alive = True  # Assume the incoming asteroid survives.
            while alive and x < 0 and stack and stack[-1] > 0:  # Resolve a possible head-on collision.
                if stack[-1] < -x:  # Check whether the stack top is smaller.
                    stack.pop()  # Remove the destroyed top and continue.
                else:  # The top is at least as large.
                    if stack[-1] == -x:  # Check for equal sizes.
                        stack.pop()  # Remove the top when both explode.
                    alive = False  # The incoming asteroid is destroyed.
            if alive:  # Check whether the incoming asteroid survived.
                stack.append(x)  # Save the survivor.
        return stack  # Return the surviving asteroids.
