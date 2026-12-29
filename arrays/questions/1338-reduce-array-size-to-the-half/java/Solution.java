import java.util.*;

class Solution {
    public int minSetSize(int[] arr) {
        Map<Integer, Integer> counts = new HashMap<>();
        for (int value : arr) counts.put(value, counts.getOrDefault(value, 0) + 1);
        List<Integer> frequencies = new ArrayList<>(counts.values());
        frequencies.sort(Collections.reverseOrder());
        int removed = 0, used = 0;
        for (int count : frequencies) {
            removed += count;
            used++;
            if (removed * 2 >= arr.length) return used;
        }
        return used;
    }
}