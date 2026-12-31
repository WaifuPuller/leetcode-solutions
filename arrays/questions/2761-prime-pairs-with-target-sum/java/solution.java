import java.util.*;
class Solution {
    public List<List<Integer>> findPrimePairs(int n) {
        boolean[] composite = new boolean[n + 1];
        for (int p = 2; p * p <= n; p++) {
            if (!composite[p]) {
                for (int k = p * p; k <= n; k += p) composite[k] = true;
            }
        }
        List<List<Integer>> answer = new ArrayList<>();
        for (int a = 2; a <= n / 2; a++) {
            if (!composite[a] && !composite[n - a])
                answer.add(Arrays.asList(a, n - a));
        }
        return answer;
    }
}
