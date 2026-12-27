// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int[] build(Integer[] order, int n) {
        int[] result = new int[n];
        Arrays.fill(result, -1);
        Deque<Integer> stack = new ArrayDeque<>();
        for (int i : order) {
            while (!stack.isEmpty() && stack.peek() < i) {
                result[stack.pop()] = i;
            }
            stack.push(i);
        }
        return result;
    }
    public int oddEvenJumps(int[] arr) {
        int n = arr.length;
        Integer[] order = new Integer[n];
        for (int i = 0; i < n; i++) {
            order[i] = i;
        }
        // Order indices for a jump direction.
        Arrays.sort(order, (a, b) -> arr[a] == arr[b] ? a - b : Integer.compare(arr[a], arr[b]));
        int[] high = build(order, n);
        // Order indices for a jump direction.
        Arrays.sort(order, (a, b) -> arr[a] == arr[b] ? a - b : Integer.compare(arr[b], arr[a]));
        int[] low = build(order, n);
        boolean[] odd = new boolean[n], even = new boolean[n];
        odd[n - 1] = even[n - 1] = true;
        int answer = 1;
        for (int i = n - 2; i >= 0; i--) {
            // Use the even state at the destination.
            odd[i] = high[i] != -1 && even[high[i]];
            // Use the odd state at the destination.
            even[i] = low[i] != -1 && odd[low[i]];
            if (odd[i]) {
                answer++;
            }
        }
        return answer;
    }
}