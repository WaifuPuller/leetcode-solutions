class Solution {
    public int similarPairs(String[] words) {
        java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
        int answer = 0;
        for (String word : words) {
            int mask = 0;
            for (int i = 0; i < word.length(); i++) mask |= 1 << (word.charAt(i) - 'a');
            int previous = counts.getOrDefault(mask, 0);
            answer += previous;
            counts.put(mask, previous + 1);
        }
        return answer;
    }
}
