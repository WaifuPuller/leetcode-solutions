// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
import java.util.*;

class Solution {
    public String[] findWords(String[] words) {
        String[] rows = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};
        List<String> answer = new ArrayList<>();
        for (String word : words) {
            String lower = word.toLowerCase(Locale.ROOT);
            for (String row : rows) {
                boolean fits = true;
                for (int i = 0; i < lower.length(); ++i) {
                    if (row.indexOf(lower.charAt(i)) < 0) { fits = false; break; }
                }
                if (fits) { answer.add(word); break; }
            }
        }
        return answer.toArray(new String[0]);
    }
}