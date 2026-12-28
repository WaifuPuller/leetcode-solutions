import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class Solution {
    public int[] smallestSufficientTeam(String[] req_skills, List<List<String>> people) {
        Map<String, Integer> skillBit = new HashMap<>();
        for (int i = 0; i < req_skills.length; i++) skillBit.put(req_skills[i], 1 << i);
        int full = (1 << req_skills.length) - 1;
        int[][] best = new int[full + 1][];
        best[0] = new int[0];
        for (int i = 0; i < people.size(); i++) {
            int person = 0;
            for (String skill : people.get(i)) person |= skillBit.get(skill);
            for (int mask = full; mask >= 0; mask--) {
                if (best[mask] == null) continue;
                int combined = mask | person;
                if (best[combined] == null || best[mask].length + 1 < best[combined].length) {
                    best[combined] = Arrays.copyOf(best[mask], best[mask].length + 1);
                    best[combined][best[mask].length] = i;
                }
            }
        }
        return best[full];
    }
}
