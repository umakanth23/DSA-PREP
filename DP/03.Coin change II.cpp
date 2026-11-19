//Link : https://leetcode.com/problems/coin-change-ii/

/*
    Recursive solution :
    1. The recursive solution explores all possible combinations of coins to make up the target amount.
    2. It has an exponential time complexity of O(2^n) in the worst case, where n is the number of coins. 
    This is because for each coin, we have two choices: either include it in the combination or exclude it, leading to a binary tree of possibilities.
    3. The space complexity is O(n) due to the recursion stack, where n is the number of coins. In the worst case, the recursion can go as deep as the number of coins.
    4. The recursive solution is not efficient for larger inputs due to its exponential time complexity, and it may lead to stack overflow for large values of n. 
    5. It is mainly used for understanding the problem and for small input sizes. For larger inputs, 
    dynamic programming approaches (memoization or tabulation) are preferred to optimize the solution and reduce time complexity.  

*/

Code : This causes TLE for large inputs, so we will use DP to solve this problem.

class Solution {
    public:
        int check(vector<int>&coins, int n, int sum)
        {
            if(sum == 0) return 1;
            if(n == 0)  return 0;

            int res = check(coins,n-1,sum); // not considering the element

            if(coins[n-1]<=sum)
                res = res + check(coins,n,sum-coins[n-1]);
            return res;
        }
        int change(int amount, vector<int>& coins) {
            
            int n = coins.size();
            int sum = amount;
            return check(coins,n,sum);
        }   
};


DP Approach :

class Solution {
public:
    int change(int sum, vector<int>& coins) {
        
        int n = coins.size();
        vector<vector<int>>dp(sum+1,vector<int>(n+1));
        
        //if sum = 0; which is on i to sum ,
        // then there will be only 1 way to create irrespective value of n

        for(int i=0;i<=n;i++)
        {
            dp[0][i] = 1;
        }
        //if n=0, then 0 ways to make any value of SUM, because we have 0 coins, hence

        for(int j=1;j<=sum;j++)
        {
            dp[j][0] = 0;
        }   

        // dp[i][j] tells .. no of ways to make SUM i using first j coins from arrays coins[]

        for(int i=1;i<=sum;i++)
        {
            for(int j=1;j<=n;j++)
            {
                //not considering the coin .., then
                dp[i][j] = dp[i][j-1];
                
                if(coins[j-1]<=i)
                {
                    //considering the coin;
                    dp[i][j] = dp[i][j] + dp[i-coins[j-1]][j]; 
                }
            }
        }
        return dp[sum][n];
    }   
};
