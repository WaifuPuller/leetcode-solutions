class Solution {
    public java.util.List<java.util.List<Integer>> closestNodes(TreeNode root, java.util.List<Integer> queries) {
        java.util.List<Integer> values = new java.util.ArrayList<>();
        java.util.ArrayDeque<TreeNode> stack = new java.util.ArrayDeque<>();
        TreeNode node = root;
        while (node != null || !stack.isEmpty()) {
            while (node != null) { stack.push(node); node = node.left; }
            node = stack.pop();
            values.add(node.val);
            node = node.right;
        }
        java.util.List<java.util.List<Integer>> answer = new java.util.ArrayList<>();
        for (int q : queries) {
            int i = java.util.Collections.binarySearch(values, q);
            if (i >= 0) answer.add(java.util.Arrays.asList(q, q));
            else {
                i = -i - 1;
                answer.add(java.util.Arrays.asList(i > 0 ? values.get(i - 1) : -1,
                    i < values.size() ? values.get(i) : -1));
            }
        }
        return answer;
    }
}
