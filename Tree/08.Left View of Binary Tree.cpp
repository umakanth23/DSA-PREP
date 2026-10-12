//Link :https://www.geeksforgeeks.org/problems/left-view-of-binary-tree/1

//Problem Statement : Given a Binary Tree, print the left view of it.


class Solution {
  public:
    vector<int> leftView(Node *root) {
        // code here
        
        vector<int>res;
        if(root==NULL)
        {
            return res;
        }
        queue<Node*>q;
        q.push(root);
        while(q.empty()==false)
        {
            int q_size = q.size();
            
            for(int i=0;i<q_size;i++)                                                                   
            {   
                Node* p = q.front();
                q.pop();
                if(i==0)
                {
                    res.push_back(p->data);
                }
                if(p->left!=NULL)
                {
                    q.push(p->left);
                }
                if(p->right!=NULL)
                {
                    q.push(p->right);
                }
            }
        }
        
        return res;
        
    }
};