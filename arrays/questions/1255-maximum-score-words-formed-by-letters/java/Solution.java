class Solution {
    private int search(String[] words, int i, int[] available, int[] score) {
        if (i == words.length) return 0;
        int best = search(words, i + 1, available, score);
        int[] needed = new int[26];
        int gain = 0;
        for (char ch : words[i].toCharArray()) {
            int index = ch - 'a';
            needed[index]++;
            gain += score[index];
        }
        for (int j = 0; j < 26; j++)
            if (needed[j] > available[j]) return best;
        for (int j = 0; j < 26; j++) available[j] -= needed[j];
        best = Math.max(best, gain + search(words, i + 1, available, score));
        for (int j = 0; j < 26; j++) available[j] += needed[j];
        return best;
    }

    public int maxScoreWords(String[] words, char[] letters, int[] score) {
        int[] available = new int[26];
        for (char ch : letters) available[ch - 'a']++;
        return search(words, 0, available, score);
    }
}
