import java.util.*;
class Solution {
    public int countCompleteSubarrays(int[] nums) {
        Set<Integer> distinct = new HashSet<>();
        for (int v : nums) distinct.add(v);
        Map<Integer, Integer> counts = new HashMap<>();
        int left = 0, answer = 0;
        for (int v : nums) {
            counts.put(v, counts.getOrDefault(v, 0) + 1);
            while (counts.size() == distinct.size()) {
                int old = nums[left++];
                int remaining = counts.get(old) - 1;
                if (remaining == 0) counts.remove(old);
                else counts.put(old, remaining);
            }
            answer += left;
        }
        return answer;
    }
}
