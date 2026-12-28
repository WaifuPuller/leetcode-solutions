import java.util.HashMap;
import java.util.Map;

class Solution {
    public int numEquivDominoPairs(int[][] dominoes) {
        Map<Integer, Integer> counts = new HashMap<>();
        int answer = 0;
        for (int[] domino : dominoes) {
            int key = Math.min(domino[0], domino[1]) * 10 + Math.max(domino[0], domino[1]);
            int previous = counts.getOrDefault(key, 0);
            answer += previous;
            counts.put(key, previous + 1);
        }
        return answer;
    }
}
