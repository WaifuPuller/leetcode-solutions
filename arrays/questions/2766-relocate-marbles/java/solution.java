import java.util.*;
class Solution {
    public List<Integer> relocateMarbles(int[] nums, int[] moveFrom, int[] moveTo) {
        Set<Integer> occupied = new TreeSet<>();
        for (int position : nums) occupied.add(position);
        for (int i = 0; i < moveFrom.length; i++) {
            occupied.remove(moveFrom[i]);
            occupied.add(moveTo[i]);
        }
        return new ArrayList<>(occupied);
    }
}
