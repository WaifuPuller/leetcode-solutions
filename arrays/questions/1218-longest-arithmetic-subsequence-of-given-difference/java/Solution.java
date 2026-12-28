import java.util.HashMap;
import java.util.Map;

class Solution {
    public int longestSubsequence(int[] arr, int difference) {
        Map<Integer, Integer> best = new HashMap<>();
        int answer = 0;
        for (int value : arr) {
            int length = best.getOrDefault(value - difference, 0) + 1;
            best.put(value, length);
            answer = Math.max(answer, length);
        }
        return answer;
    }
}
