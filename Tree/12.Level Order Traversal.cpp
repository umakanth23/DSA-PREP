//Link : https://www.geeksforgeeks.org/problems/level-order-traversal/1
//Problem Statement : Given a Binary Tree, print the Level Order Traversal of it.


class Solution {
  public:
    vector<int> levelOrder(Node *root) {
        // code here
        vector<int>v;
        if(root == NULL)
        {
            return v;
        }
        queue<Node*>q;
        q.push(root);
        while(q.empty() == false)
        {
            Node *p = q.front();
            q.pop();
            v.push_back(p->data);
            if(p->left !=NULL)
            {
                q.push(p->left);
            }
            if(p->right !=NULL)
            {
                q.push(p->right);
            }
        }
        return v;
    }
};