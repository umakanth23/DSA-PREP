//Link : https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1
//Problem Statement : Given a Binary Tree, print the top view of it.


/*
    1. There is only 1 key line that is different from the bottom view code. : if(mp.find(hd)==mp.end())
    Whenever we visit a node, we check if its horizontal distance is already present in the map
    If it is not present, we add it to the map. 
    This ensures that only the first node encountered at each horizontal distance is stored, which corresponds to the top view.

    Time and space complexity
    - Time: \(O(N\log N)\), because each map update costs \(O(\log N)\).
    - Auxiliary space: \(O(N)\), for the queue and map in the worst case.
    The main idea to remember: BFS handles the vertical ordering for you, 
    hd groups nodes into columns, and the map retains the first visited node for each column.
*/

class Solution {
  public:
    vector<int> topView(Node *root) {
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
            if(mp.find(hd)==mp.end())
            {
                mp[hd] = p->data;
            }
            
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