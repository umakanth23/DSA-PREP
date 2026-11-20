//Link :https://leetcode.com/problems/jump-game-iii/description/

/*
    It is actually Graph based solution.. 
    I got asked this question in Microsoft.. 2025 interview ..
*/

class Solution {
public:
    void BFS(vector<vector<int>>&adj,int source, vector<bool>&visited)
    {

        queue<int>q;
        q.push(source);
        visited[source] = true;

        while(q.empty()==false)
        {
            int u = q.front();
            q.pop();
            for(int x:adj[u])
            {
                if(visited[x]==false)
                {
                    q.push(x);
                    visited[x] = true;
                }
            }

        }




    }
    bool canReach(vector<int>& ar, int start) {
        
        // vector<int>dest;
        // int n = ar.size();
        // for(int i=0;i<n;i++)
        // {
        //     dest.push_back(i);
        // }
        int n = ar.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++)
        {   
            int u = ar[i];
            if(u+i<n)
            {
                adj[i].push_back(u+i);
            }
            if(i-u>=0)
            {
                adj[i].push_back(i-u);
            }
            
        }
        
        vector<bool>visited(n,false);

        BFS(adj,start,visited);

        for(int i=0;i<n;i++)
        {
            if(ar[i]==0 && visited[i]==true)
            {
                return true;
            }

        }

        return false;

    }
};