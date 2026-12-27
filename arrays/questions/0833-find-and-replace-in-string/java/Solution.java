// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String findReplaceString(String s, int[] indices, String[] sources, String[] targets) {
        // Record matching operation indices.
        Map<Integer, Integer> matches = new HashMap<>();
        for (int i = 0; i < indices.length; i++) {
            if (s.startsWith(sources[i], indices[i])) {
                matches.put(indices[i], i);
            }
        }
        StringBuilder result = new StringBuilder();
        int pos = 0;
        // Build the output while scanning the original positions.
        while (pos < s.length()) {
            if (matches.containsKey(pos)) {
                int i = matches.get(pos);
                result.append(targets[i]);
                pos += sources[i].length();
            } else {
                result.append(s.charAt(pos));
                pos++;
            }
        }
        return result.toString();
    }
}
