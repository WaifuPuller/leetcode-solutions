class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    string predictPartyVictory(string senate) {  // Define the method and its input parameters.
        queue<int> r, d;  // Create queues of senator indices.
        int n = senate.size();  // Store the original round length.
        for (int i = 0; i < n; i++) {  // Visit each senator.
            if (senate[i] == 'R') r.push(i);  // Queue a Radiant index.
            else d.push(i);  // Queue a Dire index.
        }  // Close the current block or class.
        while (!r.empty() && !d.empty()) {  // Continue while both parties remain.
            int a = r.front(), b = d.front();  // Read the next index from each queue.
            r.pop();  // Remove the Radiant candidate.
            d.pop();  // Remove the Dire candidate.
            if (a < b) r.push(a + n);  // Reschedule Radiant if earlier.
            else d.push(b + n);  // Otherwise reschedule Dire.
        }  // Close the current block or class.
        return r.empty() ? "Dire" : "Radiant";  // Return the surviving party.
    }  // Close the current block or class.
};  // Close the current block or class.
