class Solution {
    public long minCost(int[] basket1, int[] basket2) {
        java.util.Map<Integer, Integer> diff = new java.util.HashMap<>();
        int smallest = Integer.MAX_VALUE;
        for (int x : basket1) { diff.put(x, diff.getOrDefault(x, 0) + 1); smallest = Math.min(smallest, x); }
        for (int x : basket2) { diff.put(x, diff.getOrDefault(x, 0) - 1); smallest = Math.min(smallest, x); }
        java.util.List<Integer> surplus = new java.util.ArrayList<>();
        for (java.util.Map.Entry<Integer, Integer> e : diff.entrySet()) {
            int count = e.getValue();
            if (count % 2 != 0) return -1;
            for (int i = 0; i < Math.abs(count) / 2; i++) surplus.add(e.getKey());
        }
        java.util.Collections.sort(surplus);
        long cost = 0;
        for (int i = 0; i < surplus.size() / 2; i++) cost += Math.min(surplus.get(i), 2 * smallest);
        return cost;
    }
}
