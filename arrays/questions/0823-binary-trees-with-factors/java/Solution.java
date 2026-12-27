// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numFactoredBinaryTrees(int[] arr) {
        Arrays.sort(arr);
        // Save the number of trees for each processed root.
        Map<Integer, Long> dp = new HashMap<>();
        long mod = 1000000007L;
        long total = 0;
        for (int root : arr) {
            // Every root can form a single-node tree.
            long ways = 1;
            for (int left : arr) {
                if (left >= root) {
                    break;
                }
                if (root % left == 0) {
                    int right = root / left;
                    if (dp.containsKey(right)) {
                        ways = (ways + dp.get(left) * dp.get(right)) % mod;
                    }
                }
            }
            dp.put(root, ways);
            total = (total + ways) % mod;
        }
        return (int) total;
    }
}
