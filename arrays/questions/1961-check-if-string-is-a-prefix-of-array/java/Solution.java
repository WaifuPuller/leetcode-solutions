class Solution {
    public boolean isPrefixString(String s, String[] words) {
        StringBuilder joined = new StringBuilder();
        for (String word : words) {
            joined.append(word);
            if (joined.length() >= s.length()) return joined.toString().equals(s);
        }
        return false;
    }
}