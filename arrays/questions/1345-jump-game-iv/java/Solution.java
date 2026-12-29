import java.util.*;
class Solution {
    public int minJumps(int[] arr) {
        Map<Integer, List<Integer>> groups = new HashMap<>();
        for (int i = 0; i < arr.length; i++)
            groups.computeIfAbsent(arr[i], key -> new ArrayList<>()).add(i);
        Queue<Integer> queue = new ArrayDeque<>();
        boolean[] seen = new boolean[arr.length];
        queue.add(0);
        seen[0] = true;
        int steps = 0;
        while (!queue.isEmpty()) {
            int size = queue.size();
            for (int count = 0; count < size; count++) {
                int i = queue.remove();
                if (i == arr.length - 1) return steps;
                List<Integer> same = groups.remove(arr[i]);
                if (same != null) for (int j : same) {
                    if (!seen[j]) {
                        seen[j] = true;
                        queue.add(j);
                    }
                }
                for (int j : new int[]{i - 1, i + 1}) {
                    if (j >= 0 && j < arr.length && !seen[j]) {
                        seen[j] = true;
                        queue.add(j);
                    }
                }
            }
            steps++;
        }
        return -1;
    }
}