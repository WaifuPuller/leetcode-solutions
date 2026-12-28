class Solution {
    public List<String> commonChars(String[] words) {
        int[] counts = new int[26];
        for (char ch : words[0].toCharArray()) counts[ch - 'a']++;
        for (int w = 1; w < words.length; w++) {
            int[] current = new int[26];
            for (char ch : words[w].toCharArray()) current[ch - 'a']++;
            for (int i = 0; i < 26; i++) counts[i] = Math.min(counts[i], current[i]);
        }
        List<String> result = new ArrayList<>();
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < counts[i]; j++) result.add(String.valueOf((char) ('a' + i)));
        }
        return result;
    }
}
