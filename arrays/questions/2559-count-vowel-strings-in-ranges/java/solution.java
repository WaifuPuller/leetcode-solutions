class Solution {
    public int[] vowelStrings(String[] words, int[][] queries) {
        int[] prefix = new int[words.length + 1];
        String vowels = "aeiou";
        for (int i = 0; i < words.length; i++) {
            String w = words[i];
            boolean valid = vowels.indexOf(w.charAt(0)) >= 0 && vowels.indexOf(w.charAt(w.length()-1)) >= 0;
            prefix[i+1] = prefix[i] + (valid ? 1 : 0);
        }
        int[] result = new int[queries.length];
        for (int i = 0; i < queries.length; i++) result[i] = prefix[queries[i][1]+1] - prefix[queries[i][0]];
        return result;
    }
}
