class Solution {
    public long pickGifts(int[] gifts, int k) {
        java.util.PriorityQueue<Integer> heap = new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
        for (int x : gifts) heap.offer(x);
        for (int i = 0; i < k; i++) heap.offer((int) Math.sqrt(heap.poll()));
        long total = 0;
        for (int x : heap) total += x;
        return total;
    }
}
