import java.util.*;

class Solution {
    public int[] decompressRLElist(int[] nums) {
        int size = 0;
        for (int i = 0; i < nums.length; i += 2) size += nums[i];
        int[] answer = new int[size];
        int pos = 0;
        for (int i = 0; i < nums.length; i += 2) {
            for (int j = 0; j < nums[i]; j++) answer[pos++] = nums[i + 1];
        }
        return answer;
    }
}