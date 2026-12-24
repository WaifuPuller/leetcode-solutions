class Solution {
    public int search(ArrayReader reader, int target) {
        long right = 1;
        while (reader.get((int) right) < target) {
            right *= 2;
        }
        long left = 0;
        while (left <= right) {
            long mid = left + (right - left) / 2;
            int value = reader.get((int) mid);
            if (value == target) return (int) mid;
            if (value < target) left = mid + 1;
            else right = mid - 1;
        }
        return -1;
    }
}
