// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
import java.util.*;
class Solution {
    public List<String> findAllConcatenatedWordsInADict(String[] words) {
        Set<String> dictionary = new HashSet<>(Arrays.asList(words));
        List<String> answer = new ArrayList<>();
        for (String word : words) {
            if (word.isEmpty()) continue;
            boolean[] reachable = new boolean[word.length() + 1];
            reachable[0] = true;
            for (int end = 1; end <= word.length(); ++end) {
                for (int start = 0; start < end; ++start) {
                    if (start == 0 && end == word.length()) continue;
                    if (reachable[start] && dictionary.contains(word.substring(start, end))) {
                        reachable[end] = true;
                        break;
                    }
                }
            }
            if (reachable[word.length()]) answer.add(word);
        }
        return answer;
    }
}