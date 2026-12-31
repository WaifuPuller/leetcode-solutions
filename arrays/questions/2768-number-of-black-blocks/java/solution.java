import java.util.*;
class Solution {
    public long[] countBlackBlocks(int m, int n, int[][] coordinates) {
        Map<Long, Integer> blocks = new HashMap<>();
        for (int[] cell : coordinates) {
            for (int top = cell[0] - 1; top <= cell[0]; top++) {
                for (int left = cell[1] - 1; left <= cell[1]; left++) {
                    if (top < 0 || top >= m - 1 || left < 0 || left >= n - 1) continue;
                    long key = ((long)top << 32) | left;
                    blocks.put(key, blocks.getOrDefault(key, 0) + 1);
                }
            }
        }
        long[] answer = new long[5];
        answer[0] = (long)(m - 1) * (n - 1) - blocks.size();
        for (int count : blocks.values()) answer[count]++;
        return answer;
    }
}
