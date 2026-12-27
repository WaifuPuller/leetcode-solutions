// See ../README.md and explanation.md for the walkthrough.
class Solution {
    // Reverse a prefix in place.
    private void flip(int[] arr, int length) {
        int left = 0, right = length - 1;
        while (left < right) {
            int temp = arr[left];
            arr[left++] = arr[right];
            arr[right--] = temp;
        }
    }
    public List<Integer> pancakeSort(int[] arr) {
        // Collect the flip lengths.
        List<Integer> flips = new ArrayList<>();
        // Shrink the unsorted prefix.
        for (int size = arr.length; size > 1; size--) {
            // Find the largest value.
            int index = 0;
            for (int i = 1; i < size; i++) {
                if (arr[i] > arr[index]) {
                    index = i;
                }
            }
            if (index == size - 1) {
                continue;
            }
            if (index > 0) {
                // Reverse the prefix.
                flip(arr, index + 1);
                flips.add(index + 1);
            }
            // Reverse the prefix.
            flip(arr, size);
            flips.add(size);
        }
        return flips;
    }
}