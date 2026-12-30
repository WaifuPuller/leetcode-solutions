class Solution {
    private boolean same(String a, String b) {
        for (int i = 1; i < a.length(); i++)
            if (a.charAt(i) - a.charAt(i - 1) != b.charAt(i) - b.charAt(i - 1)) return false;
        return true;
    }
    public String oddString(String[] words) {
        String common = same(words[0], words[1]) || same(words[0], words[2]) ? words[0] : words[1];
        for (String word : words) if (!same(word, common)) return word;
        return "";
    }
}
