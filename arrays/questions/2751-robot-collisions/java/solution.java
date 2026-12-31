import java.util.*;
class Solution {
    public List<Integer> survivedRobotsHealths(int[] positions, int[] healths, String directions) {
        Integer[] order = new Integer[positions.length];
        for (int i = 0; i < order.length; i++) order[i] = i;
        Arrays.sort(order, (a, b) -> Integer.compare(positions[a], positions[b]));
        Deque<Integer> stack = new ArrayDeque<>();
        for (int i : order) {
            if (directions.charAt(i) == 'R') {
                stack.push(i);
                continue;
            }
            while (!stack.isEmpty() && healths[i] > 0) {
                int j = stack.peek();
                if (healths[j] < healths[i]) {
                    healths[j] = 0;
                    stack.pop();
                    healths[i]--;
                } else if (healths[j] == healths[i]) {
                    healths[j] = healths[i] = 0;
                    stack.pop();
                } else {
                    healths[j]--;
                    healths[i] = 0;
                }
            }
        }
        List<Integer> answer = new ArrayList<>();
        for (int h : healths) if (h > 0) answer.add(h);
        return answer;
    }
}
