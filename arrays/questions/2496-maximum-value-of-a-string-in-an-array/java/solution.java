class Solution {
    public int maximumValue(String[] strs) {
        int best = 0;
        for (String s : strs) {
            boolean digits = true;
            for (int i = 0; i < s.length(); i++)
                if (s.charAt(i) < '0' || s.charAt(i) > '9') { digits = false; break; }
            int value = digits ? Integer.parseInt(s) : s.length();
            best = Math.max(best, value);
        }
        return best;
    }
}
