import java.util.ArrayList;
import java.util.List;

class Solution {
    public int[] addNegabinary(int[] arr1, int[] arr2) {
        int i = arr1.length - 1, j = arr2.length - 1, carry = 0;
        List<Integer> result = new ArrayList<>();
        while (i >= 0 || j >= 0 || carry != 0) {
            int total = carry;
            if (i >= 0) total += arr1[i--];
            if (j >= 0) total += arr2[j--];
            int bit = total & 1;
            result.add(bit);
            carry = (total - bit) / -2;
        }
        while (result.size() > 1 && result.get(result.size() - 1) == 0)
            result.remove(result.size() - 1);
        int[] answer = new int[result.size()];
        for (int k = 0; k < answer.length; k++) answer[k] = result.get(answer.length - 1 - k);
        return answer;
    }
}
