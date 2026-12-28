import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public boolean canReach(int[] arr, int start) {
        boolean[] seen = new boolean[arr.length];
        Deque<Integer> stack = new ArrayDeque<>();
        stack.push(start);
        seen[start] = true;
        while (!stack.isEmpty()) {
            int i = stack.pop();
            if (arr[i] == 0) return true;
            int[] next = {i + arr[i], i - arr[i]};
            for (int j : next) {
                if (j >= 0 && j < arr.length && !seen[j]) {
                    seen[j] = true;
                    stack.push(j);
                }
            }
        }
        return false;
    }
}