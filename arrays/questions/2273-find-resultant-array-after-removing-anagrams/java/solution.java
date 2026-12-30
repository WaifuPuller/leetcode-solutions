class Solution {
    public List<String> removeAnagrams(String[] words) {
        List<String> result = new ArrayList<>();
        char[] previous = null;
        for (String word : words) {
            char[] key = word.toCharArray();
            java.util.Arrays.sort(key);
            if (!java.util.Arrays.equals(key, previous)) {
                result.add(word);
                previous = key;
            }
        }
        return result;
    }
}
