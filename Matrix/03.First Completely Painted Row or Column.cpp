//Link : https://leetcode.com/problems/first-completely-painted-row-or-column/description/

Code : 

class Solution {
public:
    
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {

        int n = mat.size();
        int m = mat[0].size();

        // Store the position of every number
        unordered_map<int, pair<int,int>> mp;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                mp[mat[i][j]] = {i, j};
            }
        }

        // Count painted cells in each row and column
        vector<int> rowCount(n, 0);
        vector<int> colCount(m, 0);

        for(int k = 0; k < arr.size(); k++)
        {
            int ele = arr[k];

            // Get the position directly
            int r = mp[ele].first;
            int c = mp[ele].second;

            rowCount[r]++;
            colCount[c]++;

            // Check if any row or column is complete
            if(rowCount[r] == m || colCount[c] == n)
                return k;
        }

        return -1;
    }
};