import java.util.*;
class Solution {
    public int maximumNumberOfStringPairs(String[] words) {
        Set<String> seen = new HashSet<>();
        int pairs = 0;
        for (String word : words) {
            String reverse = "" + word.charAt(1) + word.charAt(0);
            if (seen.contains(reverse)) pairs++;
            seen.add(word);
        }
        return pairs;
    }
}
