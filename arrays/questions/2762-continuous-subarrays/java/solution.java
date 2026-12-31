import java.util.*;
class Solution {
    public long continuousSubarrays(int[] nums) {
        Deque<Integer> low = new ArrayDeque<>(), high = new ArrayDeque<>();
        int left = 0;
        long answer = 0;
        for (int right = 0; right < nums.length; right++) {
            while (!low.isEmpty() && nums[low.peekLast()] > nums[right]) low.pollLast();
            while (!high.isEmpty() && nums[high.peekLast()] < nums[right]) high.pollLast();
            low.addLast(right);
            high.addLast(right);
            while (nums[high.peekFirst()] - nums[low.peekFirst()] > 2) {
                if (low.peekFirst() == left) low.pollFirst();
                if (high.peekFirst() == left) high.pollFirst();
                left++;
            }
            answer += right - left + 1;
        }
        return answer;
    }
}
