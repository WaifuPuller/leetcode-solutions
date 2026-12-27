// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private boolean matches(String word, String pattern) {
        if (word.length() != pattern.length()) return false;
        // Zero means no mapping has been stored.
        int[] forward = new int[26], reverse = new int[26];
        for (int i = 0; i < word.length(); i++) {
            int a = word.charAt(i) - 'a', b = pattern.charAt(i) - 'a';
            // Reject a conflicting forward mapping.
            if (forward[a] != 0 && forward[a] != b + 1) return false;
            // Reject a conflicting reverse mapping.
            if (reverse[b] != 0 && reverse[b] != a + 1) return false;
            forward[a] = b + 1;
            reverse[b] = a + 1;
        }
        return true;
    }
    public List<String> findAndReplacePattern(String[] words, String pattern) {
        List<String> result = new ArrayList<>();
        for (String word : words) if (matches(word, pattern)) result.add(word);
        return result;
    }
}
