// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int minimumLengthEncoding(String[] words) {
        // Remove duplicate words.
        Set<String> unique = new HashSet<>(Arrays.asList(words));
        Set<String> suffixes = new HashSet<>();
        for (String word : unique) {
            for (int i = 1; i < word.length(); i++) {
                // Record a proper suffix.
                suffixes.add(word.substring(i));
            }
        }
        int length = 0;
        for (String word : unique) {
            // Only words without a longer containing suffix need a separate entry.
            if (!suffixes.contains(word)) {
                length += word.length() + 1;
            }
        }
        return length;
    }
}
