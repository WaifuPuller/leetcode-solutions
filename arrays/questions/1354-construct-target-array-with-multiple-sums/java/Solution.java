import java.util.*;
class Solution {
    public boolean isPossible(int[] target) {
        PriorityQueue<Long> heap = new PriorityQueue<>(Collections.reverseOrder());
        long total = 0;
        for (int value : target) {
            heap.add((long)value);
            total += value;
        }
        while (true) {
            long largest = heap.poll();
            long rest = total - largest;
            if (largest == 1 || rest == 1) return true;
            if (rest == 0 || rest >= largest) return false;
            long previous = largest % rest;
            if (previous == 0) return false;
            heap.add(previous);
            total = rest + previous;
        }
    }
}