import java.util.ArrayList;
import java.util.List;

class Solution {
    private int search(List<Integer> masks, int i, int used, int length) {
        if (i == masks.size()) return length;
        int best = search(masks, i + 1, used, length);
        int mask = masks.get(i);
        if ((used & mask) == 0) {
            best = Math.max(best, search(masks, i + 1, used | mask,
                                         length + Integer.bitCount(mask)));
        }
        return best;
    }

    public int maxLength(List<String> arr) {
        List<Integer> masks = new ArrayList<>();
        for (String word : arr) {
            int mask = 0;
            boolean valid = true;
            for (int j = 0; j < word.length(); j++) {
                int bit = 1 << (word.charAt(j) - 'a');
                if ((mask & bit) != 0) {
                    valid = false;
                    break;
                }
                mask |= bit;
            }
            if (valid) masks.add(mask);
        }
        return search(masks, 0, 0, 0);
    }
}
