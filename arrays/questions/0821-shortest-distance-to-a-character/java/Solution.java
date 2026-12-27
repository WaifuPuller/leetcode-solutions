// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] shortestToChar(String s, char c) {
        int n = s.length();
        int[] answer = new int[n];
        // Use a large starting distance when no target has been seen.
        int distance = n;
        for (int i = 0; i < n; i++) {
            distance = s.charAt(i) == c ? 0 : distance + 1;
            answer[i] = distance;
        }
        // Use a large starting distance when no target has been seen.
        distance = n;
        for (int i = n - 1; i >= 0; i--) {
            distance = s.charAt(i) == c ? 0 : distance + 1;
            // Keep the closer target from either direction.
            answer[i] = Math.min(answer[i], distance);
        }
        return answer;
    }
}
