import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

class Solution {
    public int longestStrChain(String[] words) {
        Arrays.sort(words, (a, b) -> Integer.compare(a.length(), b.length()));
        Map<String, Integer> best = new HashMap<>();
        int answer = 0;
        for (String word : words) {
            int length = 1;
            for (int i = 0; i < word.length(); i++) {
                String previous = word.substring(0, i) + word.substring(i + 1);
                length = Math.max(length, best.getOrDefault(previous, 0) + 1);
            }
            best.put(word, length);
            answer = Math.max(answer, length);
        }
        return answer;
    }
}
