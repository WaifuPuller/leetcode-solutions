class Solution {
    public int distinctPrimeFactors(int[] nums) {
        java.util.Set<Integer> primes = new java.util.HashSet<>();
        for (int value : nums) {
            for (int d = 2; d * d <= value; d++) {
                if (value % d == 0) {
                    primes.add(d);
                    while (value % d == 0) value /= d;
                }
            }
            if (value > 1) primes.add(value);
        }
        return primes.size();
    }
}
