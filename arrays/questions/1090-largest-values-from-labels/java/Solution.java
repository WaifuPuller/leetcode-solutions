import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

class Solution {
    public int largestValsFromLabels(int[] values, int[] labels, int numWanted, int useLimit) {
        Integer[] order = new Integer[values.length];
        for (int i = 0; i < order.length; i++) order[i] = i;
        Arrays.sort(order, (a, b) -> Integer.compare(values[b], values[a]));
        Map<Integer, Integer> used = new HashMap<>();
        int total = 0, picked = 0;
        for (int i : order) {
            int count = used.getOrDefault(labels[i], 0);
            if (count < useLimit) {
                used.put(labels[i], count + 1);
                total += values[i];
                if (++picked == numWanted) break;
            }
        }
        return total;
    }
}
