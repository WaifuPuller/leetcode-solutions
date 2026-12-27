// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int totalFruit(int[] fruits) {
        // Track fruit counts in the current window.
        Map<Integer, Integer> counts = new HashMap<>();
        int left = 0, best = 0;
        for (int right = 0; right < fruits.length; right++) {
            int fruit = fruits[right];
            counts.put(fruit, counts.getOrDefault(fruit, 0) + 1);
            // Shrink until at most two types remain.
            while (counts.size() > 2) {
                int old = fruits[left++];
                counts.put(old, counts.get(old) - 1);
                if (counts.get(old) == 0) counts.remove(old);
            }
            best = Math.max(best, right - left + 1);
        }
        return best;
    }
}
