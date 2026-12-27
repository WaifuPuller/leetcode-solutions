// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String shortestSuperstring(String[] words) {
        int n = words.length;
        // Store pairwise overlap lengths.
        int[][] overlap = new int[n][n];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) {
                    continue;
                }
                for (int len = Math.min(words[i].length(), words[j].length()); len > 0; len--) {
                    if (words[i].endsWith(words[j].substring(0, len))) {
                        overlap[i][j] = len;
                        break;
                    }
                }
            }
        }
        int size = 1 << n;
        // Store scores and parent links.
        int[][] dp = new int[size][n], parent = new int[size][n];
        for (int mask = 0; mask < size; mask++) {
            Arrays.fill(dp[mask], -1);
            Arrays.fill(parent[mask], -1);
        }
        for (int i = 0; i < n; i++) {
            // Initialize a one-word state.
            dp[1 << i][i] = 0;
        }
        for (int mask = 0; mask < size; mask++) {
            for (int last = 0; last < n; last++) {
                if (dp[mask][last] < 0) {
                    continue;
                }
                for (int next = 0; next < n; next++) {
                    if ((mask & (1 << next)) != 0) {
                        continue;
                    }
                    // Add the next word to the subset.
                    int nextMask = mask | (1 << next);
                    // Compute the new total overlap.
                    int score = dp[mask][last] + overlap[last][next];
                    if (score > dp[nextMask][next]) {
                        dp[nextMask][next] = score;
                        parent[nextMask][next] = last;
                    }
                }
            }
        }
        int mask = size - 1, last = 0;
        for (int i = 1; i < n; i++) {
            if (dp[mask][i] > dp[mask][last]) {
                last = i;
            }
        }
        List<Integer> order = new ArrayList<>();
        while (last != -1) {
            order.add(last);
            int prev = parent[mask][last];
            mask ^= 1 << last;
            last = prev;
        }
        // Restore the forward order.
        Collections.reverse(order);
        // Build the answer.
        StringBuilder result = new StringBuilder(words[order.get(0)]);
        for (int i = 1; i < n; i++) {
            int prev = order.get(i - 1), cur = order.get(i);
            result.append(words[cur].substring(overlap[prev][cur]));
        }
        return result.toString();
    }
}