import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class Solution {
    public List<List<Integer>> groupThePeople(int[] groupSizes) {
        Map<Integer, List<Integer>> waiting = new HashMap<>();
        List<List<Integer>> answer = new ArrayList<>();
        for (int person = 0; person < groupSizes.length; person++) {
            int size = groupSizes[person];
            List<Integer> group = waiting.computeIfAbsent(size, key -> new ArrayList<>());
            group.add(person);
            if (group.size() == size) {
                answer.add(group);
                waiting.remove(size);
            }
        }
        return answer;
    }
}
