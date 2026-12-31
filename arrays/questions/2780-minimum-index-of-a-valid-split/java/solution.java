import java.util.*;
class Solution {
    public int minimumIndex(List<Integer> nums) {
        int candidate = 0, votes = 0;
        for (int value : nums) {
            if (votes == 0) candidate = value;
            votes += value == candidate ? 1 : -1;
        }
        int total = 0;
        for (int value : nums) if (value == candidate) total++;
        int left = 0, n = nums.size();
        for (int i = 0; i < n - 1; i++) {
            if (nums.get(i) == candidate) left++;
            if (2 * left > i + 1 && 2 * (total - left) > n - i - 1) return i;
        }
        return -1;
    }
}
