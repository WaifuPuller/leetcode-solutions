// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public List<String> wordSubsets(String[] words1, String[] words2) {
        // Initialize the required letter counts.
        int[] required = new int[26];
        // Visit each requirement word.
        for (String word : words2) {
            // Count letters in this word.
            int[] count = new int[26];
            for (char ch : word.toCharArray()) {
                // Increment the count for this letter.
                count[ch - 'a']++;
            }
            for (int i = 0; i < 26; i++) {
                // Keep the largest required count.
                required[i] = Math.max(required[i], count[i]);
            }
        }
        // Collect qualifying words.
        List<String> answer = new ArrayList<>();
        // Check each candidate.
        for (String word : words1) {
            // Count letters in this word.
            int[] count = new int[26];
            for (char ch : word.toCharArray()) {
                // Increment the count for this letter.
                count[ch - 'a']++;
            }
            // Track whether all requirements hold.
            boolean valid = true;
            for (int i = 0; i < 26; i++) {
                // Reject a missing letter.
                if (count[i] < required[i]) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                // Save the qualifying word.
                answer.add(word);
            }
        }
        return answer;
    }
}