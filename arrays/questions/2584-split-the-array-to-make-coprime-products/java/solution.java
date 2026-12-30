class Solution {
    private java.util.List<Integer> factors(int x) {
        java.util.List<Integer> result = new java.util.ArrayList<>();
        for (int p = 2; (long)p*p <= x; p = p == 2 ? 3 : p+2) {
            if (x % p == 0) {
                result.add(p);
                while (x % p == 0) x /= p;
            }
        }
        if (x > 1) result.add(x);
        return result;
    }
    public int findValidSplit(int[] nums) {
        java.util.List<java.util.List<Integer>> parts = new java.util.ArrayList<>();
        java.util.Map<Integer,Integer> last = new java.util.HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            parts.add(factors(nums[i]));
            for (int p : parts.get(i)) last.put(p, i);
        }
        int far = 0;
        for (int i = 0; i < nums.length-1; i++) {
            for (int p : parts.get(i)) far = Math.max(far, last.get(p));
            if (far == i) return i;
        }
        return -1;
    }
}
