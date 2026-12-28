import java.util.*;

class Solution {
    public List<List<Integer>> minimumAbsDifference(int[] arr) {
        Arrays.sort(arr);
        int smallest = Integer.MAX_VALUE;
        List<List<Integer>> pairs = new ArrayList<>();
        for (int i = 1; i < arr.length; i++) {
            int difference = arr[i] - arr[i - 1];
            if (difference < smallest) {
                smallest = difference;
                pairs.clear();
            }
            if (difference == smallest) {
                pairs.add(Arrays.asList(arr[i - 1], arr[i]));
            }
        }
        return pairs;
    }
}
