// Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
import java.util.*;

class Solution {
    public boolean isPerfectSquare(int num) {
        for (int i = 1; num > 0; i += 2) {
            num -= i;
        }
        return num == 0;
    }
}
