/* 

Link : https://www.geeksforgeeks.org/problems/level-order-traversal-line-by-line/1
Problem : Given root of a binary Tree,  return its level order traversal.
 */
class Solution {
  public:
    vector<vector<int>> levelOrder(Node* root) {
        // code here
        vector<vector<int>>res; 
        if(root == NULL)
        {
            return res;
        }
        
        queue<Node*>q;
        q.push(root);
        
        while(q.empty() == false)
        {
           vector<int>temp;
           int q_size = q.size();
           for(int i=0;i<q_size;i++)
           {
               Node *p = q.front();
               q.pop();
               temp.push_back(p->data);
               if(p->left !=NULL)
               {
                   q.push(p->left);
               }
               if(p->right!=NULL)
               {
                   q.push(p->right);
               }
               
           }
           
           res.push_back(temp);
            
            
        }
        return res;
    }
};