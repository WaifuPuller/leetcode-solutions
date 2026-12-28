import java.util.*;

class Solution {
    public int makeArrayIncreasing(int[] arr1, int[] arr2) {
        TreeSet<Integer> choices = new TreeSet<>();
        for (int value : arr2) choices.add(value);
        Map<Integer, Integer> states = new HashMap<>();
        states.put(-1, 0);
        for (int value : arr1) {
            Map<Integer, Integer> next = new HashMap<>();
            for (Map.Entry<Integer, Integer> entry : states.entrySet()) {
                int previous = entry.getKey(), cost = entry.getValue();
                if (value > previous) next.merge(value, cost, Math::min);
                Integer replacement = choices.higher(previous);
                if (replacement != null) next.merge(replacement, cost + 1, Math::min);
            }
            states = next;
            if (states.isEmpty()) return -1;
        }
        return Collections.min(states.values());
    }
}
