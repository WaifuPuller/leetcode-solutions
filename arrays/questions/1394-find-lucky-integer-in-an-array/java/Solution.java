import java.util.*;
class Solution {
    public int findLucky(int[] arr) {
        Map<Integer, Integer> counts = new HashMap<>();
        for (int value : arr) counts.put(value, counts.getOrDefault(value, 0) + 1);
        int answer = -1;
        for (Map.Entry<Integer, Integer> entry : counts.entrySet())
            if (entry.getKey().equals(entry.getValue()))
                answer = Math.max(answer, entry.getKey());
        return answer;
    }
}