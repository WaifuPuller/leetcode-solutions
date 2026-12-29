import java.util.*;
class Solution {
    public int maxStudents(char[][] seats) {
        int columns = seats[0].length;
        Map<Integer, Integer> dp = new HashMap<>();
        dp.put(0, 0);
        for (char[] row : seats) {
            int available = 0;
            for (int col = 0; col < columns; col++)
                if (row[col] == '.') available |= 1 << col;
            Map<Integer, Integer> next = new HashMap<>();
            for (int mask = available; ; mask = (mask - 1) & available) {
                if ((mask & (mask << 1)) == 0) {
                    int count = Integer.bitCount(mask);
                    for (Map.Entry<Integer, Integer> entry : dp.entrySet()) {
                        int previous = entry.getKey();
                        if ((mask & (previous << 1)) == 0 && (mask & (previous >> 1)) == 0)
                            next.put(mask, Math.max(next.getOrDefault(mask, 0), entry.getValue() + count));
                    }
                }
                if (mask == 0) break;
            }
            dp = next;
        }
        return Collections.max(dp.values());
    }
}