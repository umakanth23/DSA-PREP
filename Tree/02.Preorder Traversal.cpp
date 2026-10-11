Link : https://www.geeksforgeeks.org/problems/preorder-traversal/1

Problem Statement : Given a Binary Tree, find the Preorder Traversal of it.

class Solution {
  public:
  
  vector<int> preorderTraversal(Node* root, vector<int>&res)
     {
         if(root!=NULL)
         {
             res.push_back(root->data);
             preorderTraversal(root->left,res);
             preorderTraversal(root->right,res);
         }

         return res;
     }

    vector<int> preOrder(Node* root) {
        // code here
        
        vector<int>res;
             if(root == NULL)
                  return res;

         preorderTraversal(root,res);
         return res;
        
    }
};