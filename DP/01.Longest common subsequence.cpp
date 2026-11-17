//Leetcode Link : https://leetcode.com/problems/longest-common-subsequence/description/
//GFG link : https://www.geeksforgeeks.org/problems/longest-common-subsequence-1587115620/1

//Problem : find the length of longest common subsequence in two strings.

/*Approach : Recursion - T.C. : O(2^(m+n)), S.C. : O(m+n) 
    1. If the last characters of both sequences match (or are the same), 
    then the length of LCS is 1 plus the length of LCS of the sequences without their last characters.
    2. If the last characters of both sequences do not match, 
    then the length of LCS is the maximum of the lengths of LCS of one sequence and the other sequence without its last character.
    3. If either sequence is empty, the length of LCS is 0. 
    4. this approach takes time exponential time and is not efficient for large inputs.
    5. The recursive solution can be optimized using dynamic programming to avoid redundant calculations.
*/

Code : 

class Solution {
public:
    int LCS(string s1, string s2, int m,int n)
    {
        if(m==0) return 0;
        if(n==0) return 0;

        if(s1[m-1]==s2[n-1])
        {
            return 1+ LCS(s1,s2,m-1,n-1);
        }
        return max(LCS(s1,s2,m-1,n),LCS(s1,s2,m,n-1));
    }
    int longestCommonSubsequence(string s1 , string s2) {
        
        // recursive solution;

        int m = s1.size();
        int n = s2.size();
        return LCS(s1,s2,m,n);
    }
};


/*
        DP - Memoization approach ..
        1. The memoization approach stores the results of subproblems in a table (2D array) to avoid redundant calculations.
        2. The time complexity of the memoization approach is O(m*n), where m and n are the lengths of the two input strings. This is because we compute the LCS for
        3. each pair of indices (i, j) only once and store the result in the memoization table.
        4. The space complexity is also O(m*n) due to the memoization table
        5. The memoization approach is more efficient than the recursive approach for larger inputs,
        6. as it avoids the exponential time complexity of the recursive solution by storing and reusing previously computed results.
        7. The memoization approach is a top-down dynamic programming technique

*/

Code :

class Solution {
public:
    int LCS(string &s1, string &s2, int m,int n, vector<vector<int>>&memo)
    {   
        if(m==0 || n==0)
        {
            return 0 ;
        }
        
        if(memo[m][n]!=-1)
            return memo[m][n];
        
        if(memo[m][n]==-1)
        {
            if(s1[m-1]==s2[n-1])
            {
                memo[m][n] = 1+LCS(s1,s2,m-1,n-1,memo);
            }
            else
            {
                memo[m][n] = max(LCS(s1,s2,m-1,n,memo),LCS(s1,s2,m,n-1,memo));
            }
        }

        return memo[m][n];
    }
    int longestCommonSubsequence(string s1 , string s2) {
        
        // memoization solution;

        int m = s1.size();
        int n = s2.size();
        vector<vector<int>> memo(m+1, vector<int>(n+1, -1));
        return LCS(s1,s2,m,n,memo);
    }
};

/* DP - Tabulation 
        1. Bottom to top approach, 
        2. The time complexity of the tabulation approach is O(m*n), where m and n are the lengths of the two input strings. This is because we fill a 2D table of size (m+1) x (n+1) to compute the LCS.
        3. The space complexity is also O(m*n) due to the 2D


*/

Code :
class Solution {
public:
    int longestCommonSubsequence(string s1 , string s2) {
        
        // memoization solution;

        int m = s1.size();
        int n = s2.size();
        vector<vector<int>>dp(m+1,vector<int>(n+1));

        for(int i=0;i<m;i++)
        {
            dp[i][0] = 0;
        }
        for(int j=0;j<n;j++)
        {
            dp[0][j] = 0;
        }
        
        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(s1[i-1]==s2[j-1])
                {
                    dp[i][j] = 1+dp[i-1][j-1];
                }
                else
                {
                    dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }

        return dp[m][n];
    }
};
