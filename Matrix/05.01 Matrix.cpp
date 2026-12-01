//Link : https://leetcode.com/problems/01-matrix/description/

Problem : Given an m x n binary matrix mat, return the distance of the nearest 0 for each cell.

The distance between two cells sharing a common edge is 1.

Constraint : 
mat[i][j] is either 0 or 1.
There is at least one 0 in mat.

Code : 

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>>dist(m,vector<int>(n,-1));
        queue<pair<int,int>>q;

        // insert all zeros positons to queue

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(mat[i][j]==0)
                {
                    dist[i][j]=0;
                    q.push({i,j});
                }
            }
        }

        int dx[] = {-1,1,0,0};
        int dy[] = {0,0,-1,1};

        while(q.empty()==false)
        {

            // take out element from queue 

            auto [i,j] = q.front(); q.pop();

            for(int k=0;k<4;k++)
            {
                int nr = dx[k]+i;
                int nc = dy[k]+j;

                if(nr>=0 && nr<m && nc>=0 && nc<n && dist[nr][nc]==-1)
                {
                    dist[nr][nc] = dist[i][j]+1;
                    q.push({nr,nc});
                }
            }

        }

        return dist;
    }
};