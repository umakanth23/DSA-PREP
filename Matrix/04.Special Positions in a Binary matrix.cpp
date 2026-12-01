//Link: https://leetcode.com/problems/special-positions-in-a-binary-matrix/description/


//Problem : Given an m x n binary matrix mat, return the number of special positions in mat.

//A position (i, j) is called special if mat[i][j] == 1 and all other elements in row i and column j are 0 (rows and columns are 0-indexed).

class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        vector<int>row(m);
        vector<int>col(n);

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(mat[i][j]==1)
                {
                    row[i]++;
                    col[j]++;
                }

            }
        }

        int count = 0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(mat[i][j]==1 && row[i]==1 && col[j]==1)
                {
                    count++;
                }
            }
        }
        return count;
    }
};