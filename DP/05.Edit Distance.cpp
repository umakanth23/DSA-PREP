//Link:

/*
    Recursive Approach : 
    1. If the last characters of both sequences match (or are the same), then the length of LCS is 1 plus the length of LCS of the sequences without their last characters.
    2. If the last characters of both sequences do not match, then the length of LCS is the maximum of the lengths of LCS of one sequence and the other sequence without its last character.
    3. If either sequence is empty, the length of LCS is 0. 
    4. this approach takes time exponential time and is not efficient for large inputs.
    5. The recursive solution can be optimized using dynamic programming to avoid redundant calculations.


    when we find a mismatch, we have three options:
1. Insert a character into word1 to match the current character of word2. then reduce m by 1 and keep n the same. (m-1,n)
2. Remove a character from word1 to match the current character of word2. then reduce n by 1 and keep m the same. (m,n-1)
3. Replace a character in word1 with the current character of word2. then reduce both m and n by 1. (m-1,n-1)


    for example :
    word1 = "horse", word2 = "ros"
    Output: 3
    Explanation:
    horse -> rorse (replace 'h' with 'r')
    rorse -> rose (remove 'r')
    rose -> ros (remove 'e')
    The minimum number of operations required to convert "horse" to "ros" is 3  
*/


class Solution {
public:
    int check(string s1, string s2, int m, int n)
    {
        if(m==0) return n;
        if(n==0) return m;
        
        if(s1[m-1]==s2[n-1])
        {
            return check(s1,s2,m-1,n-1);
        }
        return 1+min({check(s1,s2,m-1,n),check(s1,s2,m-1,n-1),check(s1,s2,m,n-1)});
    }
    int minDistance(string word1, string word2) {

        int m = word1.size();
        int n = word2.size();
        
        return check(word1,word2,m,n);
        
    }
};

DP Approach : 

DP[i][j] represents the minimum number of operations required to convert the first i characters of word1 to the first j characters of word2.

class Solution {
public:
    int minDistance(string word1, string word2) {

        int m = word1.size();
        int n = word2.size();
        int dp[m+1][n+1];

        for(int i=0;i<=m;i++)
        {
            dp[i][0] = i; //when s2 is empty, we need to remove all characters from s1 to make it empty, so the number of operations is equal to the length of s1.
        }
        for(int j=0;j<=n;j++)
        {
            dp[0][j] = j; //when s1 is empty, we need to insert all characters from s2 to make it empty, so the number of operations is equal to the length of s2.
        }
        for(int i=1;i<=m;i++)
        {
            for(int j=1;j<=n;j++)
            {
                if(word1[i-1]==word2[j-1])
                {
                    dp[i][j] = dp[i-1][j-1]; //if the characters are the same, we don't need to do any operation, so we take the value from the previous state.
                }
                else
                {
                    dp[i][j] = 1+ min({dp[i][j-1],dp[i-1][j-1],dp[i-1][j]}); //if the characters are different, we need to perform an operation. We take the minimum of the three possible operations (insert, replace, remove) and add 1 to account for the current operation.
                }
            }
        }
        return dp[m][n];
        
    }
};