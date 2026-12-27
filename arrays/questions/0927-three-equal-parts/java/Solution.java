// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] threeEqualParts(int[] arr) {
        // Count the ones.
        int ones = 0;
        for (int value : arr) {
            ones += value;
        }
        if (ones == 0) {
            return new int[]{0, arr.length - 1};
        }
        if (ones % 3 != 0) {
            return new int[]{-1, -1};
        }
        // Find the number of ones per part.
        int each = ones / 3;
        // Collect indices of ones.
        int[] positions = new int[ones];
        int count = 0;
        for (int i = 0; i < arr.length; i++) {
            if (arr[i] == 1) {
                positions[count++] = i;
            }
        }
        // Locate the three starting ones.
        int a = positions[0], b = positions[each], c = positions[2 * each];
        // Compare bits through the last suffix.
        while (c < arr.length) {
            // Reject a mismatched bit.
            if (arr[a] != arr[b] || arr[a] != arr[c]) {
                return new int[]{-1, -1};
            }
            a++;
            b++;
            c++;
        }
        // Return the split indices.
        return new int[]{a - 1, b};
    }
}