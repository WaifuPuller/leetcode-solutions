import java.util.HashMap;
import java.util.Map;

class Solution {
    public int maxEqualFreq(int[] nums) {
        Map<Integer, Integer> counts = new HashMap<>();
        int[] frequencies = new int[nums.length + 1];
        int highest = 0, answer = 0;
        for (int i = 0; i < nums.length; i++) {
            int old = counts.getOrDefault(nums[i], 0);
            if (old > 0) frequencies[old]--;
            int next = old + 1;
            counts.put(nums[i], next);
            frequencies[next]++;
            highest = Math.max(highest, next);
            int length = i + 1;
            if (highest == 1 ||
                (frequencies[1] == 1 && highest * frequencies[highest] + 1 == length) ||
                (frequencies[highest] == 1 &&
                 (highest - 1) * frequencies[highest - 1] + highest == length)) {
                answer = length;
            }
        }
        return answer;
    }
}
