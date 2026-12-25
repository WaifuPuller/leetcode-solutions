// Adapted from Doocs LeetCode, CC BY-SA 4.0. See ../README.md.
import java.util.*;

class Solution {
    public List<String> wordBreak(String s, List<String> wordDict) {
        Set<String> words = new HashSet<>(wordDict);
        Map<Integer, List<String>> memo = new HashMap<>();
        return dfs(0, s, words, memo);
    }

    private List<String> dfs(int start, String s, Set<String> words,
                             Map<Integer, List<String>> memo) {
        if (start == s.length()) return new ArrayList<>(Arrays.asList(""));
        if (memo.containsKey(start)) return memo.get(start);
        List<String> sentences = new ArrayList<>();
        for (int end = start + 1; end <= s.length(); ++end) {
            String word = s.substring(start, end);
            if (words.contains(word)) {
                for (String suffix : dfs(end, s, words, memo)) {
                    sentences.add(word + (suffix.isEmpty() ? "" : " " + suffix));
                }
            }
        }
        memo.put(start, sentences);
        return sentences;
    }
}
