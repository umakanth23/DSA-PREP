Link : https://leetcode.com/problems/check-if-every-row-and-column-contains-all-numbers/

Problem : An n x n matrix is valid if every row and every column contains all the integers from 1 to n (inclusive).

Given an n x n integer matrix matrix, return true if the matrix is valid. Otherwise, return false.

Code : 

class Solution {
public:
    bool checkValid(vector<vector<int>>& matrix) {

        int n = matrix.size();

        vector<unordered_set<int>>row(n);
        vector<unordered_set<int>>col(n);

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                int num = matrix[i][j];
                if(row[i].count(num)||col[j].count(num))
                    return false;
                
                row[i].insert(num);
                col[j].insert(num);
            }
            
        }
        return true;
        
    }
};