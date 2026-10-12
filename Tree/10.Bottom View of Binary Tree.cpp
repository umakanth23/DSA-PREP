// Link : https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1
// Problem Statement : Given a Binary Tree, print the bottom view of it.

/*  
    1. 

    This is the key line. : mp[hd] = node->data;
    Whenever we visit a node, we update the value for its horizontal distance.
    Since BFS processes nodes level by level, a lower-level node will overwrite a node from a higher level in the same column.

     Complexity :
    If \(N\) is the number of nodes:
    - Time: \(O(N\log N)\), because each map update costs \(O(\log N)\).
    - Auxiliary space: \(O(N)\), for the queue and map in the worst case.
    The main idea to remember: BFS handles the vertical ordering for you, hd groups nodes into columns, 
    and the map retains the last visited node for each column.

*/

class Solution {
  public:
    
    vector<int> bottomView(Node *root) {
        // code here
        vector<int>res;
        if(root == NULL)
        {
            return res;
        }
        map<int,int>mp;
        queue<pair<Node*,int>>q;
        q.push({root,0});
        while(q.empty()==false)
        {
            Node *p = q.front().first;
            int hd = q.front().second;
            q.pop();
            //simply update 
            mp[hd] = p->data;
            if(p->left!=NULL)
            {
                q.push({p->left,hd-1});
            }
            if(p->right!=NULL)
            {
                q.push({p->right,hd+1});
            }
            
        }
        
        //traverse map and put them into vector res
        for(auto x: mp)
        {
            res.push_back(x.second);
            
        }
        return res;
    }
};