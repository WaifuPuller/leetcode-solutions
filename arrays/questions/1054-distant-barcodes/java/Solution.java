import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class Solution {
    public int[] rearrangeBarcodes(int[] barcodes) {
        Map<Integer, Integer> counts = new HashMap<>();
        for (int value : barcodes) counts.put(value, counts.getOrDefault(value, 0) + 1);
        List<Integer> values = new ArrayList<>(counts.keySet());
        values.sort((a, b) -> Integer.compare(counts.get(b), counts.get(a)));
        int[] result = new int[barcodes.length];
        int index = 0;
        for (int value : values) {
            for (int i = 0; i < counts.get(value); i++) {
                if (index >= result.length) index = 1;
                result[index] = value;
                index += 2;
            }
        }
        return result;
    }
}
