class Solution {
    public int mostWordsFound(String[] sentences) {
        int best = 0;
        for (String s : sentences) {
            int words = 1;
            for (int i = 0; i < s.length(); i++)
                if (s.charAt(i) == ' ') words++;
            best = Math.max(best, words);
        }
        return best;
    }
}
