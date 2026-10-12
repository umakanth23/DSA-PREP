/*
Link : https://www.geeksforgeeks.org/problems/reverse-level-order-traversal/1
Problem Statement : Given a Binary Tree, print the Reverse Level Order Traversal of it.
*/

class Solution {
  public:
    vector<int> reverseLevelOrder(Node *root) {
        // code here
        
        vector<int>res;
        if(root == NULL)
        {
            return res;
        }
        
        queue<Node*>q;
        stack<int>st;
        q.push(root);
        while(q.empty() == false)
        {
            Node *p = q.front();
            q.pop();
            st.push(p->data);
            
            if(p->right!=NULL)
            {
                q.push(p->right);
            }
            if(p->left!=NULL)
            {
                q.push(p->left);
            }
        }
        
        while(st.empty() == false)
        {
            int top = st.top();
            st.pop();
            
            res.push_back(top);
        }
        return res;
    }
};