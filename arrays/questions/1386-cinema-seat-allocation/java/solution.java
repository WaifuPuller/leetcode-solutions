import java.util.*;
class Solution {
    public int maxNumberOfFamilies(int n, int[][] reservedSeats) {
        Map<Integer, Integer> rows = new HashMap<>();
        for (int[] s : reservedSeats) rows.put(s[0], rows.getOrDefault(s[0], 0) | (1 << (s[1] - 1)));
        int answer = 2 * n;
        for (int mask : rows.values()) {
            if ((mask & 30) == 0 && (mask & 480) == 0) continue;
            if ((mask & 30) == 0 || (mask & 120) == 0 || (mask & 480) == 0) answer--;
            else answer -= 2;
        }
        return answer;
    }
}
