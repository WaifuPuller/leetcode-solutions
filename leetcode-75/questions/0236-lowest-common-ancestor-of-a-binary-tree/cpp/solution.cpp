class Solution {  // Define the class LeetCode calls.
public:  // Make the method accessible.
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {  // Define the method and its input parameters.
        unordered_map<TreeNode*, TreeNode*> parents;  // Create a parent map.
        stack<TreeNode*> pending;  // Create a traversal stack.
        parents[root] = nullptr;  // Mark the root's missing parent.
        pending.push(root);  // Push the root.
        while (!parents.count(p) || !parents.count(q)) {  // Continue until both targets are found.
            TreeNode* node = pending.top();  // Read a node.
            pending.pop();  // Remove it from the stack.
            if (node->left) {  // Check its left child.
                parents[node->left] = node;  // Record the child's parent.
                pending.push(node->left);  // Schedule the child.
            }  // Close the current block or class.
            if (node->right) {  // Check its right child.
                parents[node->right] = node;  // Record the child's parent.
                pending.push(node->right);  // Schedule the child.
            }  // Close the current block or class.
        }  // Close the current block or class.
        unordered_set<TreeNode*> ancestors;  // Create a set of p's ancestors.
        while (p) {  // Climb from p to the root.
            ancestors.insert(p);  // Record the current ancestor.
            p = parents[p];  // Move to its parent.
        }  // Close the current block or class.
        while (!ancestors.count(q)) q = parents[q];  // Climb from q until a shared ancestor is found.
        return q;  // Return the first shared ancestor.
    }  // Close the current block or class.
};  // Close the current block or class.
