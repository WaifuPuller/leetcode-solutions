import java.util.*;

class Solution {
    public List<String> printVertically(String s) {
        String[] words = s.split(" ");
        int height = 0;
        for (String word : words) height = Math.max(height, word.length());
        List<String> answer = new ArrayList<>();
        for (int col = 0; col < height; col++) {
            StringBuilder row = new StringBuilder();
            for (String word : words)
                row.append(col < word.length() ? word.charAt(col) : ' ');
            while (row.length() > 0 && row.charAt(row.length() - 1) == ' ')
                row.setLength(row.length() - 1);
            answer.add(row.toString());
        }
        return answer;
    }
}