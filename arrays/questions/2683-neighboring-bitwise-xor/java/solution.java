class Solution {
    public boolean doesValidArrayExist(int[] derived) {
        int parity = 0;
        for (int value : derived) parity ^= value;
        return parity == 0;
    }
}