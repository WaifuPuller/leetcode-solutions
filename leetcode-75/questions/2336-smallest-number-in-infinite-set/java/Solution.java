class SmallestInfiniteSet {  // Define the stateful class.
    private int next = 1;  // Track the first untouched number.
    private PriorityQueue<Integer> heap = new PriorityQueue<>();  // Store restored values in a minimum heap.
    private Set<Integer> restored = new HashSet<>();  // Prevent duplicate heap entries.
    public SmallestInfiniteSet() {  // Construct the initial infinite set.
    }  // Close the current block or class.
    public int popSmallest() {  // Remove the smallest member.
        if (!heap.isEmpty()) {  // Prefer a restored number.
            int x = heap.remove();  // Remove the minimum restored value.
            restored.remove(x);  // Clear its membership flag.
            return x;  // Return the value.
        }  // Close the current block or class.
        return next++;  // Return the first untouched value and advance.
    }  // Close the current block or class.
    public void addBack(int num) {  // Restore a number if absent.
        if (num < next && !restored.contains(num)) {  // Check that it was removed and is not restored.
            heap.add(num);  // Insert it into the heap.
            restored.add(num);  // Record its membership.
        }  // Close the current block or class.
    }  // Close the current block or class.
}  // Close the current block or class.
