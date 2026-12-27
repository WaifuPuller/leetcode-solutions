// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private String mask(String word) {
        return word.toLowerCase().replaceAll("[aeiou]", "#");
    }
    public String[] spellchecker(String[] wordlist, String[] queries) {
        // Store exact matches.
        Set<String> exact = new HashSet<>(Arrays.asList(wordlist));
        // Store normalized matches.
        Map<String, String> lower = new HashMap<>(), vowel = new HashMap<>();
        for (String word : wordlist) {
            // Keep the first lowercase match.
            lower.putIfAbsent(word.toLowerCase(), word);
            // Keep the first masked match.
            vowel.putIfAbsent(mask(word), word);
        }
        String[] answer = new String[queries.length];
        for (int i = 0; i < queries.length; i++) {
            String query = queries[i], key = query.toLowerCase();
            if (exact.contains(query)) {
                answer[i] = query;
            } else if (lower.containsKey(key)) {
                answer[i] = lower.get(key);
            } else {
                answer[i] = vowel.getOrDefault(mask(query), "");
            }
        }
        return answer;
    }
}