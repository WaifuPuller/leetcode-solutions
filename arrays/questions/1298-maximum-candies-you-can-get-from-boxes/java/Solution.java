import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public int maxCandies(int[] status, int[] candies, int[][] keys,
                          int[][] containedBoxes, int[] initialBoxes) {
        int n = status.length, total = 0;
        boolean[] owned = new boolean[n], opened = new boolean[n];
        Deque<Integer> stack = new ArrayDeque<>();
        for (int box : initialBoxes) {
            owned[box] = true;
            stack.push(box);
        }
        while (!stack.isEmpty()) {
            int box = stack.pop();
            if (opened[box] || status[box] == 0) continue;
            opened[box] = true;
            total += candies[box];
            for (int key : keys[box]) {
                status[key] = 1;
                if (owned[key] && !opened[key]) stack.push(key);
            }
            for (int child : containedBoxes[box]) {
                if (!owned[child]) {
                    owned[child] = true;
                    stack.push(child);
                }
            }
        }
        return total;
    }
}