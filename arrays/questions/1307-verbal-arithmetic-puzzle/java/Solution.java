import java.util.Arrays;

class Solution {
    private String[] words;
    private String result;
    private int[] value = new int[26];
    private boolean[] used = new boolean[10], leading = new boolean[26];

    public boolean isSolvable(String[] words, String result) {
        this.words = words;
        this.result = result;
        Arrays.fill(value, -1);
        Arrays.fill(used, false);
        Arrays.fill(leading, false);
        for (String word : words) {
            if (word.length() > result.length()) return false;
            if (word.length() > 1) leading[word.charAt(0) - 'A'] = true;
        }
        if (result.length() > 1) leading[result.charAt(0) - 'A'] = true;
        return search(0, 0, 0);
    }
    private boolean search(int col, int wi, int total) {
        if (col == result.length()) return total == 0;
        if (wi < words.length) {
            String word = words[wi];
            if (col >= word.length()) return search(col, wi + 1, total);
            int ch = word.charAt(word.length() - 1 - col) - 'A';
            if (value[ch] >= 0) return search(col, wi + 1, total + value[ch]);
            for (int digit = 0; digit < 10; digit++) {
                if (used[digit] || (digit == 0 && leading[ch])) continue;
                value[ch] = digit;
                used[digit] = true;
                if (search(col, wi + 1, total + digit)) return true;
                used[digit] = false;
                value[ch] = -1;
            }
            return false;
        }
        int ch = result.charAt(result.length() - 1 - col) - 'A';
        int digit = total % 10, carry = total / 10;
        if (value[ch] >= 0) return value[ch] == digit && search(col + 1, 0, carry);
        if (used[digit] || (digit == 0 && leading[ch])) return false;
        value[ch] = digit;
        used[digit] = true;
        boolean found = search(col + 1, 0, carry);
        used[digit] = false;
        value[ch] = -1;
        return found;
    }
}