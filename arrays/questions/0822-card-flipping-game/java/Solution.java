// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int flipgame(int[] fronts, int[] backs) {
        // Remember values that cannot be hidden.
        Set<Integer> blocked = new HashSet<>();
        for (int i = 0; i < fronts.length; i++) {
            if (fronts[i] == backs[i]) {
                blocked.add(fronts[i]);
            }
        }
        // Zero means no valid candidate has been found.
        int answer = 0;
        for (int i = 0; i < fronts.length; i++) {
            if (!blocked.contains(fronts[i]) && (answer == 0 || fronts[i] < answer)) {
                answer = fronts[i];
            }
            if (!blocked.contains(backs[i]) && (answer == 0 || backs[i] < answer)) {
                answer = backs[i];
            }
        }
        return answer;
    }
}
