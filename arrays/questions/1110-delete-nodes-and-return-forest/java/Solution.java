import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

class Solution {
    private Set<Integer> deleted = new HashSet<>();
    private List<TreeNode> forest = new ArrayList<>();

    public List<TreeNode> delNodes(TreeNode root, int[] to_delete) {
        for (int value : to_delete) deleted.add(value);
        visit(root, true);
        return forest;
    }

    private TreeNode visit(TreeNode node, boolean isRoot) {
        if (node == null) return null;
        boolean remove = deleted.contains(node.val);
        if (isRoot && !remove) forest.add(node);
        node.left = visit(node.left, remove);
        node.right = visit(node.right, remove);
        return remove ? null : node;
    }
}
