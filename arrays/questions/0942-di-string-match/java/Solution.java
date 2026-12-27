// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] diStringMatch(String s) {
        // Track the unused bounds.
        int low = 0, high = s.length();
        // Allocate the output.
        int[] answer = new int[s.length() + 1];
        for (int i = 0; i < s.length(); i++) {
            // Choose the lower bound for I.
            if (s.charAt(i) == 'I') {
                // Write the bound and advance it.
                answer[i] = low++;
            } else {
                // Write the bound and advance it.
                answer[i] = high--;
            }
        }
        // Append the remaining value.
        answer[s.length()] = low;
        return answer;
    }
}