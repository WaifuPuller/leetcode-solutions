class Solution {
    public long maxKelements(int[] nums, int k) {
        java.util.PriorityQueue<Integer> heap = new java.util.PriorityQueue<>(java.util.Collections.reverseOrder());
        for (int x : nums) heap.add(x);
        long score = 0;
        for (int i = 0; i < k; i++) {
            int value = heap.poll();
            score += value;
            heap.add((value + 2) / 3);
        }
        return score;
    }
}
