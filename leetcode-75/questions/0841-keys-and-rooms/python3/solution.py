class Solution:  # Define the class LeetCode calls.
    def canVisitAllRooms(self, rooms):  # Define the method and its input parameters.
        seen = set([0])  # Mark room zero as visited.
        stack = [0]  # Start the stack with room zero.
        while stack:  # Process pending rooms.
            room = stack.pop()  # Remove the next room.
            for key in rooms[room]:  # Read its keys.
                if key not in seen:  # Check whether the unlocked room is new.
                    seen.add(key)  # Mark it visited.
                    stack.append(key)  # Schedule it for processing.
        return len(seen) == len(rooms)  # Check whether every room was reached.
