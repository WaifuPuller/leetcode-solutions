import java.util.*;

class Solution {
    public List<Integer> filterRestaurants(int[][] restaurants, int veganFriendly,
            int maxPrice, int maxDistance) {
        List<int[]> kept = new ArrayList<>();
        for (int[] r : restaurants)
            if (r[2] >= veganFriendly && r[3] <= maxPrice && r[4] <= maxDistance)
                kept.add(r);
        kept.sort((a, b) -> a[1] != b[1] ? Integer.compare(b[1], a[1])
                : Integer.compare(b[0], a[0]));
        List<Integer> answer = new ArrayList<>();
        for (int[] r : kept) answer.add(r[0]);
        return answer;
    }
}