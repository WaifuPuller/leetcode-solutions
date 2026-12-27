// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] advantageCount(int[] nums1, int[] nums2) {
        int n = nums1.length;
        int[] values = nums1.clone(), result = new int[n];
        Arrays.sort(values);
        Integer[] order = new Integer[n];
        for (int i = 0; i < n; i++) order[i] = i;
        // Visit the largest opponents first.
        Arrays.sort(order, (a, b) -> Integer.compare(nums2[b], nums2[a]));
        int left = 0, right = n - 1;
        for (int i : order) {
            if (values[right] > nums2[i]) result[i] = values[right--];
            else result[i] = values[left++];
        }
        return result;
    }
}
