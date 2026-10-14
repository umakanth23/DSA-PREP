
//Link:https://www.geeksforgeeks.org/problems/preorder-traversal-iterative/1
//Problem Statement : Given a Binary Tree, find the Preorder Traversal of it. (Iterative Approach)

/*
    Only difference from the recursive approach is that we use a stack to simulate the recursive call stack.
    
        1. Adding node to the resultant vector before pushing it to the stack ensures that we visit the node before its children, 
        which is the essence of preorder traversal.
        Whereas in case of inorder traversal, we add after taking out from the stack, 
        which ensures that we visit the left subtree before the node itself.


*/

class Solution {
  public:
    vector<int> preOrder(Node* root) {
        // code here
        
         vector<int>res;
         stack<Node*>st;
         Node *curr = root;
         while(curr!=NULL || st.empty()==false)
         {
             while(curr!=NULL)
             {  
                 res.push_back(curr->data);
                 st.push(curr);
                 curr = curr->left;
             }
    
             curr = st.top();
             st.pop();
             curr = curr->right;
    
         }
         return res;
       
    }
};