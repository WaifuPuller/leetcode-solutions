class Solution {  // Define the class LeetCode calls.
    public String predictPartyVictory(String senate) {  // Define the method and its input parameters.
        java.util.ArrayDeque<Integer> r = new java.util.ArrayDeque<>();  // Create the Radiant queue.
        java.util.ArrayDeque<Integer> d = new java.util.ArrayDeque<>();  // Create the Dire queue.
        int n = senate.length();  // Store the original round length.
        for (int i = 0; i < n; i++) {  // Visit each senator.
            if (senate.charAt(i) == 'R') r.add(i);  // Queue a Radiant index.
            else d.add(i);  // Queue a Dire index.
        }  // Close the current block or class.
        while (!r.isEmpty() && !d.isEmpty()) {  // Continue while both parties have senators.
            int a = r.remove(), b = d.remove();  // Remove the next index from each queue.
            if (a < b) r.add(a + n);  // Reschedule Radiant if earlier.
            else d.add(b + n);  // Otherwise reschedule Dire.
        }  // Close the current block or class.
        return r.isEmpty() ? "Dire" : "Radiant";  // Return the remaining party.
    }  // Close the current block or class.
}  // Close the current block or class.
