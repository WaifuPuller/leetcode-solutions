import java.util.*;
class Solution {
    public int[] smallerNumbersThanCurrent(int[] nums) {
        int[] sorted = nums.clone();
        Arrays.sort(sorted);
        Map<Integer, Integer> first = new HashMap<>();
        for (int i = 0; i < sorted.length; i++) first.putIfAbsent(sorted[i], i);
        int[] answer = new int[nums.length];
        for (int i = 0; i < nums.length; i++) answer[i] = first.get(nums[i]);
        return answer;
    }
}