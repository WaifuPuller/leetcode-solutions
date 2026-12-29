class Solution {
    public int sumOddLengthSubarrays(int[] arr) {
        int total = 0;
        for (int start = 0; start < arr.length; start++) {
            int current = 0;
            for (int end = start; end < arr.length; end++) {
                current += arr[end];
                if ((end - start) % 2 == 0) total += current;
            }
        }
        return total;
    }
}