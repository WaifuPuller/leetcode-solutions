// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numSpecialEquivGroups(String[] words) {
        Set<String> groups = new HashSet<>();
        for (String word : words) {
            StringBuilder even = new StringBuilder(), odd = new StringBuilder();
            for (int i = 0; i < word.length(); i++) {
                if (i % 2 == 0) even.append(word.charAt(i));
                else odd.append(word.charAt(i));
            }
            char[] a = even.toString().toCharArray(), b = odd.toString().toCharArray();
            // Sort the even characters.
            Arrays.sort(a);
            // Sort the odd characters.
            Arrays.sort(b);
            // Store the signature once.
            groups.add(new String(a) + "#" + new String(b));
        }
        return groups.size();
    }
}
