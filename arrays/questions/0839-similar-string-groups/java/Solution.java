// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numSimilarGroups(String[] strs) {
        int n = strs.length, groups = 0;
        // Track strings already assigned to a group.
        boolean[] seen = new boolean[n];
        for (int i = 0; i < n; i++) {
            if (seen[i]) {
                continue;
            }
            groups++;
            seen[i] = true;
            Deque<Integer> stack = new ArrayDeque<>();
            stack.push(i);
            while (!stack.isEmpty()) {
                int current = stack.pop();
                for (int j = 0; j < n; j++) {
                    if (seen[j]) {
                        continue;
                    }
                    // Count positions where the two strings differ.
                    int differences = 0;
                    for (int k = 0; k < strs[current].length(); k++) {
                        if (strs[current].charAt(k) != strs[j].charAt(k) && ++differences > 2) {
                            break;
                        }
                    }
                    if (differences <= 2) {
                        seen[j] = true;
                        stack.push(j);
                    }
                }
            }
        }
        return groups;
    }
}
