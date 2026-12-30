class Solution {
    static class Frame {
        TreeNode node;
        int depth;
        boolean leaving;
        Frame(TreeNode node, int depth, boolean leaving) {
            this.node = node; this.depth = depth; this.leaving = leaving;
        }
    }
    public int[] treeQueries(TreeNode root, int[] queries) {
        int[] start = new int[100001], end = new int[100001];
        java.util.List<Integer> depths = new java.util.ArrayList<>();
        java.util.ArrayDeque<Frame> stack = new java.util.ArrayDeque<>();
        stack.push(new Frame(root, 0, false));
        while (!stack.isEmpty()) {
            Frame f = stack.pop();
            TreeNode node = f.node;
            if (f.leaving) { end[node.val] = depths.size(); continue; }
            start[node.val] = depths.size();
            depths.add(f.depth);
            stack.push(new Frame(node, f.depth, true));
            if (node.right != null) stack.push(new Frame(node.right, f.depth + 1, false));
            if (node.left != null) stack.push(new Frame(node.left, f.depth + 1, false));
        }
        int n = depths.size();
        int[] prefix = new int[n + 1], suffix = new int[n + 1];
        java.util.Arrays.fill(prefix, -1);
        java.util.Arrays.fill(suffix, -1);
        for (int i = 0; i < n; i++) prefix[i + 1] = Math.max(prefix[i], depths.get(i));
        for (int i = n - 1; i >= 0; i--) suffix[i] = Math.max(suffix[i + 1], depths.get(i));
        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++)
            answer[i] = Math.max(prefix[start[queries[i]]], suffix[end[queries[i]]]);
        return answer;
    }
}
