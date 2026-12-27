// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String mostCommonWord(String paragraph, String[] banned) {
        // Use a set to quickly identify banned words.
        Set<String> blocked = new HashSet<>(Arrays.asList(banned));
        Map<String, Integer> counts = new HashMap<>();
        String best = "";
        for (String word : paragraph.toLowerCase().split("[^a-z]+")) {
            if (word.isEmpty() || blocked.contains(word)) {
                continue;
            }
            // Record one more occurrence of this word.
            counts.put(word, counts.getOrDefault(word, 0) + 1);
            if (best.isEmpty() || counts.get(word) > counts.get(best)) {
                best = word;
            }
        }
        return best;
    }
}
