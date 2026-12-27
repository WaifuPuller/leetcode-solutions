// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int matches(String a, String b) {
        int count = 0;
        for (int i = 0; i < 6; i++) {
            if (a.charAt(i) == b.charAt(i)) {
                count++;
            }
        }
        return count;
    }
    public void findSecretWord(String[] words, Master master) {
        // Start with every word as a possible secret.
        List<String> candidates = new ArrayList<>(Arrays.asList(words));
        while (!candidates.isEmpty()) {
            String bestWord = candidates.get(0);
            int bestScore = candidates.size() + 1;
            for (String guess : words) {
                // Count possible responses for this guess.
                int[] buckets = new int[7];
                for (String word : candidates) {
                    buckets[matches(guess, word)]++;
                }
                int score = 0;
                for (int i = 0; i < 6; i++) {
                    score = Math.max(score, buckets[i]);
                }
                if (score < bestScore) {
                    bestScore = score;
                    bestWord = guess;
                }
            }
            // Ask the provided master about the chosen word.
            int result = master.guess(bestWord);
            if (result == 6) {
                return;
            }
            List<String> next = new ArrayList<>();
            for (String word : candidates) {
                if (matches(bestWord, word) == result) {
                    next.add(word);
                }
            }
            candidates = next;
        }
    }
}
