import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

class Solution {
    public boolean isPossibleDivide(int[] nums, int k) {
        if (nums.length % k != 0) return false;
        Arrays.sort(nums);
        Map<Integer, Integer> counts = new HashMap<>();
        for (int x : nums) counts.put(x, counts.getOrDefault(x, 0) + 1);
        for (int start : nums) {
            int groups = counts.get(start);
            if (groups == 0) continue;
            for (int x = start; x < start + k; x++) {
                int available = counts.getOrDefault(x, 0);
                if (available < groups) return false;
                counts.put(x, available - groups);
            }
        }
        return true;
    }
}