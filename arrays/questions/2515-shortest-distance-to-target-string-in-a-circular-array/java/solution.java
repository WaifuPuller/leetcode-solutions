class Solution {
    public int closestTarget(String[] words, String target, int startIndex) {
        int n = words.length, best = n;
        for (int i = 0; i < n; i++) {
            if (words[i].equals(target)) {
                int distance = Math.abs(i - startIndex);
                best = Math.min(best, Math.min(distance, n - distance));
            }
        }
        return best == n ? -1 : best;
    }
}
