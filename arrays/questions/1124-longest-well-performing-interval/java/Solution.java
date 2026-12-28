import java.util.HashMap;
import java.util.Map;

class Solution {
    public int longestWPI(int[] hours) {
        Map<Integer, Integer> first = new HashMap<>();
        first.put(0, 0);
        int score = 0, best = 0;
        for (int i = 1; i <= hours.length; i++) {
            score += hours[i - 1] > 8 ? 1 : -1;
            if (score > 0) best = i;
            else if (first.containsKey(score - 1)) best = Math.max(best, i - first.get(score - 1));
            first.putIfAbsent(score, i);
        }
        return best;
    }
}
