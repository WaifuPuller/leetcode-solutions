// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int[] parent, size;
    private int find(int x) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    private void union(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) {
            return;
        }
        if (size[a] < size[b]) {
            int temp = a;
            a = b;
            b = temp;
        }
        parent[b] = a;
        size[a] += size[b];
    }
    public int largestComponentSize(int[] nums) {
        int maximum = 0;
        for (int value : nums) {
            maximum = Math.max(maximum, value);
        }
        // Allocate the factor table.
        int[] spf = new int[maximum + 1];
        for (int i = 0; i <= maximum; i++) {
            spf[i] = i;
        }
        for (int p = 2; p * p <= maximum; p++) {
            if (spf[p] == p) {
                for (int m = p * p; m <= maximum; m += p) {
                    if (spf[m] == m) {
                        spf[m] = p;
                    }
                }
            }
        }
        // Allocate group roots.
        parent = new int[nums.length];
        // Allocate group sizes.
        size = new int[nums.length];
        for (int i = 0; i < nums.length; i++) {
            parent[i] = i;
            size[i] = 1;
        }
        // Remember the first index for each prime.
        Map<Integer, Integer> owner = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            int value = nums[i];
            while (value > 1) {
                // Read the next prime factor.
                int prime = spf[value];
                if (owner.containsKey(prime)) {
                    // Connect indices sharing a factor.
                    union(i, owner.get(prime));
                } else {
                    owner.put(prime, i);
                }
                while (value % prime == 0) {
                    value /= prime;
                }
            }
        }
        int answer = 1;
        for (int i = 0; i < nums.length; i++) {
            answer = Math.max(answer, size[find(i)]);
        }
        return answer;
    }
}