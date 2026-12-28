class Solution {
    public int findSpecialInteger(int[] arr) {
        int gap = arr.length / 4;
        for (int i = gap; i < arr.length; i++) {
            if (arr[i] == arr[i - gap]) return arr[i];
        }
        return arr[0];
    }
}