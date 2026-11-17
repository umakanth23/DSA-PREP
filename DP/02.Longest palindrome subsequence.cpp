//Link Leetcode : https://leetcode.com/problems/longest-palindromic-subsequence/

/*
Approach: LCS + Reverse String
    1. A palindrome reads the same forward and backward.
    2. Reverse the given string: rev = reverse(s).
    3. Find LCS between the original string and reversed string.
    4. The LCS length gives the Longest Palindromic Subsequence length.


    Note :
        When we find a common subsequence, we are selecting characters:
        - In their original left-to-right order in s.
        - In their original left-to-right order in r, which corresponds to right-to-left order in s.
        So the selected characters appear in the same order forward and backward in the original string.

    Why does it work?
        - A palindromic subsequence appears in both the original and reversed string.
        - The maximum common subsequence length equals the LPS length.
    Complexity:
        - Time: \(O(n^2)\)
        - Space: \(O(n^2)\)
*/



Code :

class Solution {
public:

    int LCS(string s1 , string s2) {
        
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

    int longestPalindromeSubseq(string s) {

        //int m = s.size();
        string rev = s;
        reverse(rev.begin(), rev.end());

        return LCS(s,rev);
        
    }
};



