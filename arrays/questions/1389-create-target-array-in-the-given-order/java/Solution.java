import java.util.*;
class Solution {
    public int[] createTargetArray(int[] nums, int[] index) {
        List<Integer> target = new ArrayList<>();
        for (int i = 0; i < nums.length; i++) target.add(index[i], nums[i]);
        int[] answer = new int[nums.length];
        for (int i = 0; i < answer.length; i++) answer[i] = target.get(i);
        return answer;
    }
}