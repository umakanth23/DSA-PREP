Link : https://www.geeksforgeeks.org/problems/inorder-traversal/1


Problem Statement : Given a Binary Tree, find the Inorder Traversal of it.

class Solution {
  public:
  
    vector<int> inorderTraversal(Node* root, vector<int>&res)
    {
        if(root!=NULL)
        {
            inorderTraversal(root->left,res);
            res.push_back(root->data);
            inorderTraversal(root->right,res);
        }
        
        return res;
    }
  
    vector<int> inOrder(Node* root) {
        // code here
        
       vector<int>res;
       if(root == NULL)
            return res;
        
       inorderTraversal(root,res);
       return res;
    }
};