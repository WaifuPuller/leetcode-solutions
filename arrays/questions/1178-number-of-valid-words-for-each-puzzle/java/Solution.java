import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class Solution {
    public List<Integer> findNumOfValidWords(String[] words, String[] puzzles) {
        Map<Integer, Integer> counts = new HashMap<>();
        for (String word : words) {
            int mask = 0;
            for (int i = 0; i < word.length(); i++) mask |= 1 << (word.charAt(i) - 'a');
            counts.put(mask, counts.getOrDefault(mask, 0) + 1);
        }
        List<Integer> answer = new ArrayList<>();
        for (String puzzle : puzzles) {
            int first = 1 << (puzzle.charAt(0) - 'a'), mask = 0;
            for (int i = 0; i < puzzle.length(); i++) mask |= 1 << (puzzle.charAt(i) - 'a');
            int rest = mask ^ first, sub = rest, total = 0;
            while (true) {
                total += counts.getOrDefault(sub | first, 0);
                if (sub == 0) break;
                sub = (sub - 1) & rest;
            }
            answer.add(total);
        }
        return answer;
    }
}
