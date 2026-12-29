import java.util.*;
class Solution {
    public String rankTeams(String[] votes) {
        int n = votes[0].length();
        int[][] counts = new int[26][n];
        for (String vote : votes)
            for (int i = 0; i < n; i++) counts[vote.charAt(i) - 'A'][i]++;
        Character[] teams = new Character[n];
        for (int i = 0; i < n; i++) teams[i] = votes[0].charAt(i);
        Arrays.sort(teams, (a, b) -> {
            for (int i = 0; i < n; i++) {
                int diff = Integer.compare(counts[b - 'A'][i], counts[a - 'A'][i]);
                if (diff != 0) return diff;
            }
            return Character.compare(a, b);
        });
        StringBuilder answer = new StringBuilder();
        for (char team : teams) answer.append(team);
        return answer.toString();
    }
}