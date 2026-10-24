//Link: https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-bst/1
//Problem :  find the Lowest Common Ancestor (LCA) of two given nodes in the BST.

class Solution {
public:
    TreeNode* lowestCommonAncestor(
        TreeNode* root, TreeNode* p, TreeNode* q) {

        if (root == NULL)
            return NULL;

        // Both targets are smaller
        if (p->val < root->val &&q->val < root->val) {
            
            return lowestCommonAncestor(root->left, p, q);
        }

        // Both targets are greater
        if (p->val > root->val &&q->val > root->val) {
            
            return lowestCommonAncestor(root->right, p, q);
        }

        // They split sides, or root is one of the targets
        return root;
    }
};

/*
    Key notes :


           6
         /   \
        2     8
       / \   / \
      0   4 7   9
         / \
        3   5

    Case 1: Both targets are smaller than the root

    Find LCA of 2 and 4.
    At node 6, both values are smaller, so go left. At node 2, one target equals the current node, so return 2.
    LCA = 2

    Case 2: Both targets are greater than the root

    Find LCA of 7 and 9.
    At node 6, both values are greater, so go right. At node 8, one target is smaller and the other is greater.
    LCA = 8

    Case 3: Targets split across the root, or one equals it

    Find LCA of 3 and 5.
    At node 6, both are smaller, so go left. At node 2, both are greater, so go right. At node 4, one is smaller and the other greater.
    LCA = 4

    Time : Average case: O(logN) for balanced BST, Worst case: O(N) for skewed BST
    Space : O(H) for recursive call stack, where H is the height of the tree
*/