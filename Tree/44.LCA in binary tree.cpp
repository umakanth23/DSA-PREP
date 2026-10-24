//Link: https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-binary-tree/1

//Problem :  find the Lowest Common Ancestor (LCA) of the two nodes in the binary tree.

class Solution {
public:
    TreeNode* lowestCommonAncestor(
        TreeNode* root, TreeNode* p, TreeNode* q) {

        // Base case
        if (root == NULL || root == p || root == q)
            return root;

        // Search both subtrees
        TreeNode* left =
            lowestCommonAncestor(root->left, p, q);

        TreeNode* right =
            lowestCommonAncestor(root->right, p, q);

        // Targets found on opposite sides
        if (left != NULL && right != NULL)
            return root;

        // Propagate whichever result exists
        return left != NULL ? left : right;
    }
};


/*
    Key Notes :

    Understand the three rules behind the code
Rule 1: When do we return root immediately?
if (root == NULL || root == p || root == q)
    return root;


There are three possibilities:
- root == NULL: there is nothing to find in this direction, so return NULL.
- root == p: we found one target. Return it to the caller.
- root == q: we found the other target. Return it to the caller.
Important: Returning p or q does not automatically mean that node is the final LCA. It means, "I found a target in this subtree." The caller will determine whether it is the LCA.
Rule 2: Why do we call both left and right?
TreeNode* left = lowestCommonAncestor(root->left, p, q);
TreeNode* right = lowestCommonAncestor(root->right, p, q);


Because the normal binary tree has no ordering rule, we don't know where either target is located.

Each recursive call returns one of three things:
- A pointer to p, if p was found.
- A pointer to q, if q was found.
- NULL, if neither target was found in that subtree.
Rule 3: How do we identify the LCA?
if (left != NULL && right != NULL)
    return root;

return left != NULL ? left : right;


This is the heart of the entire algorithm.

There are only three meaningful situations:

Case 1: Both sides return something

left != NULL and right != NULL

One target was found on the left and the other on the right. Therefore, the current root is their LCA.




Case 2: Only one side returns something

Return the non-NULL result upward. It may be a target or an LCA already discovered deeper in the tree.




Case 3: Both sides return NULL

The final statement returns NULL, meaning neither target was found in this subtree.



The mental model: 
Each recursive call reports what it found. The first node where both sides report a result is the LCA.

Time : O(N) in the worst case, where N is the number of nodes in the tree.
Space : O(H) for the recursive call stack, where H is the height of the tree.
*/