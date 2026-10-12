//Link : https://www.geeksforgeeks.org/problems/sum-of-binary-tree/1
//Problem Statement : Given a Binary Tree, find the sum of all the nodes in the tree

class Solution {
  public:
    
    int sumBT(Node* root) {
        // code here
        if(root == NULL)
            return 0;
        
        return root->data+sumBT(root->left)+sumBT(root->right);
    }
};