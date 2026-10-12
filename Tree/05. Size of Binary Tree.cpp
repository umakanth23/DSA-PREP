// Link : https://www.geeksforgeeks.org/problems(size-of-binary-tree/1
// Problem Statement : Given a Binary Tree, find the size of the tree.

class Solution {
  public:
    int getSize(Node* root) {
        
        if(root== NULL)
            return 0;
        
        return 1+getSize(root->left)+getSize(root->right);
        
    }
};