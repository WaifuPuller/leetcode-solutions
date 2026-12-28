class Solution {
    public int[] nextLargerNodes(ListNode head) {
        List<Integer> values = new ArrayList<>();
        for (ListNode node = head; node != null; node = node.next) values.add(node.val);
        int[] answer = new int[values.size()];
        Deque<Integer> pending = new ArrayDeque<>();
        for (int i = 0; i < values.size(); i++) {
            while (!pending.isEmpty() && values.get(pending.peek()) < values.get(i)) {
                answer[pending.pop()] = values.get(i);
            }
            pending.push(i);
        }
        return answer;
    }
}
