from collections import deque  # Import a queue with fast front removal.
class Solution:  # Define the class LeetCode calls.
    def predictPartyVictory(self, senate):  # Define the method and its input parameters.
        radiant = deque()  # Create a queue of Radiant indices.
        dire = deque()  # Create a queue of Dire indices.
        n = len(senate)  # Store the number of original positions.
        for i, party in enumerate(senate):  # Read each senator and its index.
            if party == 'R':  # Identify Radiant senators.
                radiant.append(i)  # Queue the Radiant index.
            else:  # Handle a Dire senator.
                dire.append(i)  # Queue the Dire index.
        while radiant and dire:  # Continue while both parties remain.
            r = radiant.popleft()  # Take the next Radiant turn.
            d = dire.popleft()  # Take the next Dire turn.
            if r < d:  # The earlier Radiant senator acts first.
                radiant.append(r + n)  # Reschedule that senator one round later.
            else:  # Otherwise Dire acts first.
                dire.append(d + n)  # Reschedule the Dire senator.
        return 'Radiant' if radiant else 'Dire'  # Return the surviving party.
