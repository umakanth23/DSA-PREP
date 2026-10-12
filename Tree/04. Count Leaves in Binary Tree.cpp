// Link : https://www.geeksforgeeks.org/problems/count-leaves-in-binary-tree/1
// Problem Statement : Given a Binary Tree, count the number of leaf nodes in it.

class Solution {
  public:
  
    int NumOfLeaves(Node *root)
    {
        
        if(root == NULL)
        {
            return 0;
        }
        if(root->left == NULL && root->right ==NULL)
        {
            return 1;
        }
        
        return NumOfLeaves(root->left)+NumOfLeaves(root->right);
        
            
    }
    
    // Function to count the number of leaf nodes in a binary tree.
    int countLeaves(Node* root) {
        // write code here
        
        if(root == NULL)
            return 0;
            
        
        return NumOfLeaves(root);
        
    
        
    }
};