import java.util.*;
class Solution {
    public int sumDistance(int[] nums, String s, int d) {
        long[] positions = new long[nums.length];
        for (int i = 0; i < nums.length; i++)
            positions[i] = (long)nums[i] + (s.charAt(i) == 'R' ? d : -d);
        Arrays.sort(positions);
        long prefix = 0, total = 0;
        for (int i = 0; i < positions.length; i++) {
            total = (total + positions[i] * i - prefix) % 1000000007;
            prefix += positions[i];
        }
        return (int)((total + 1000000007) % 1000000007);
    }
}
