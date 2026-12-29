import java.util.Arrays;

class Solution {
    public boolean canBeEqual(int[] target, int[] arr) {
        int[] a = target.clone();
        int[] b = arr.clone();
        Arrays.sort(a);
        Arrays.sort(b);
        return Arrays.equals(a, b);
    }
}