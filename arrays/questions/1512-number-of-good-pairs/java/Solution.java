import java.util.*;
class Solution {
    public int numIdenticalPairs(int[] nums) {
        Map<Integer, Integer> seen = new HashMap<>();
        int pairs = 0;
        for (int value : nums) {
            int earlier = seen.getOrDefault(value, 0);
            pairs += earlier;
            seen.put(value, earlier + 1);
        }
        return pairs;
    }
}