class Solution {
    public void duplicateZeros(int[] arr) {
        int n = arr.length, zeros = 0;
        for (int value : arr) if (value == 0) zeros++;
        int read = n - 1, write = n + zeros - 1;
        while (read >= 0) {
            int value = arr[read];
            if (write < n) arr[write] = value;
            write--;
            if (value == 0) {
                if (write < n) arr[write] = 0;
                write--;
            }
            read--;
        }
    }
}
