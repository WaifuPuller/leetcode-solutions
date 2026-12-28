class Solution {
    public int countCharacters(String[] words, String chars) {
        int[] available = new int[26];
        for (char ch : chars.toCharArray()) available[ch - 'a']++;
        int answer = 0;
        for (String word : words) {
            int[] used = new int[26];
            boolean valid = true;
            for (char ch : word.toCharArray()) {
                int index = ch - 'a';
                if (++used[index] > available[index]) {
                    valid = false;
                    break;
                }
            }
            if (valid) answer += word.length();
        }
        return answer;
    }
}
