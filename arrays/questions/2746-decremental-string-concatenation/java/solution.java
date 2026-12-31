import java.util.*;
class Solution {
    public int minimizeConcatenatedLength(String[] words) {
        int inf = 1000000000;
        int[][] dp = new int[26][26];
        for (int[] row : dp) Arrays.fill(row, inf);
        String firstWord = words[0];
        dp[firstWord.charAt(0) - 'a'][firstWord.charAt(firstWord.length() - 1) - 'a'] = firstWord.length();
        for (int i = 1; i < words.length; i++) {
            String word = words[i];
            int a = word.charAt(0) - 'a', b = word.charAt(word.length() - 1) - 'a';
            int[][] next = new int[26][26];
            for (int[] row : next) Arrays.fill(row, inf);
            for (int l = 0; l < 26; l++) for (int r = 0; r < 26; r++) {
                if (dp[l][r] == inf) continue;
                next[l][b] = Math.min(next[l][b], dp[l][r] + word.length() - (r == a ? 1 : 0));
                next[a][r] = Math.min(next[a][r], dp[l][r] + word.length() - (b == l ? 1 : 0));
            }
            dp = next;
        }
        int best = inf;
        for (int[] row : dp) for (int value : row) best = Math.min(best, value);
        return best;
    }
}
