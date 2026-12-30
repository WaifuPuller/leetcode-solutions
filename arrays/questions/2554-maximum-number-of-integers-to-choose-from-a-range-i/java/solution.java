class Solution {
    public int maxCount(int[] banned, int n, int maxSum) {
        java.util.Set<Integer> blocked = new java.util.HashSet<>();
        for (int x : banned) blocked.add(x);
        int total = 0, count = 0;
        for (int x = 1; x <= n; x++) {
            if (blocked.contains(x)) continue;
            if (total + x > maxSum) break;
            total += x;
            count++;
        }
        return count;
    }
}
