// Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
import java.util.*;

class Solution {
    public int rangeBitwiseAnd(int left, int right) {
        while (left < right) {
            right &= (right - 1);
        }
        return right;
    }
}
