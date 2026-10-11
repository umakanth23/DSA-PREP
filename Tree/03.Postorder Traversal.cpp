//Link : https://www.geeksforgeeks.org/problems/postorder-traversal/1
//Problem Statement : Given a Binary Tree, find the Postorder Traversal of it.

class Solution {
  public:
  
    vector<int> postorderTraversal(Node* root, vector<int>&res)
       {
           if(root!=NULL)
           {
               postorderTraversal(root->left,res);
               postorderTraversal(root->right,res);
               res.push_back(root->data);
           }

           return res;
       }
       
    vector<int> postOrder(Node* root) {
        // code here
        vector<int>res;
             if(root == NULL)
                  return res;

         postorderTraversal(root,res);
         return res;
    }
};