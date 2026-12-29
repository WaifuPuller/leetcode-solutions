import java.util.*;
class Solution {
    public int[] sortByBits(int[] arr) {
        Integer[] values = new Integer[arr.length];
        for (int i = 0; i < arr.length; i++) values[i] = arr[i];
        Arrays.sort(values, (a, b) -> Integer.bitCount(a) != Integer.bitCount(b)
                ? Integer.compare(Integer.bitCount(a), Integer.bitCount(b))
                : Integer.compare(a, b));
        for (int i = 0; i < arr.length; i++) arr[i] = values[i];
        return arr;
    }
}