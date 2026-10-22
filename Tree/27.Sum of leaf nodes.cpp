//Link : https://www.geeksforgeeks.org/problems/sum-of-leaf-nodes/1
//Problem Statement : Given a Binary Tree, find the sum of all the leaf nodes in the tree.

class Solution {
  public:
    int leafSum(Node* root) {
        // code here
        
        if(root==NULL)
            return 0;
        if(root->left==NULL && root->right == NULL)
            return root->data;
        
        
        return leafSum(root->left) + leafSum(root->right);
        
    }
};