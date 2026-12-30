class Solution {
    public List<Integer> twoOutOfThree(int[] nums1, int[] nums2, int[] nums3) {
        int[] masks = new int[101];
        int[][] arrays = {nums1, nums2, nums3};
        for (int i = 0; i < 3; i++)
            for (int x : arrays[i]) masks[x] |= 1 << i;
        List<Integer> result = new ArrayList<>();
        for (int x = 1; x <= 100; x++)
            if ((masks[x] & (masks[x] - 1)) != 0) result.add(x);
        return result;
    }
}
