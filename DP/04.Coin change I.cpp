//Link : https://leetcode.com/problems/coin-change/description/

Recursive Approach : 

/*
    Notes : 
    1. The recursive solution explores all possible combinations of coins to make up the target amount.
    2. It has an exponential time complexity of O(2^n) in the worst case, where n is the number of coins. 
    This is because for each coin, we have two choices: either include it in the combination or exclude it, leading to a binary tree
    of possibilities.
    3. The space complexity is O(n) due to the recursion stack, where n
    is the number of coins. In the worst case, the recursion can go as deep as the number of coins. 
    4. The recursive solution is not efficient for larger inputs due to its exponential time complexity, and it may lead to stack overflow for large values of n.
    5. It is mainly used for understanding the problem and for small input sizes. For larger inputs, dynamic programming approaches (memoization or tabulation) are preferred to optimize the solution and
    reduce time complexity.
    
*/


class Solution {
public: 
    int check(vector<int>&coins,int n, int amount)
    {
        if(amount ==0)
            return 0;

        int res = INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(coins[i]<=amount)
            {
                int sub_res = check(coins,n,amount-coins[i]);
                if(sub_res!=INT_MAX)
                {
                    res = min(res, sub_res+1);
                }
            }

        }
        return res;
    }
    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();
        int res = check(coins, n, amount);
        return res == INT_MAX ? -1 : res;
    }
};


DP Approach :
/*
    Time : O(n*amount) where n is the number of coins and amount is the target amount.
    Space : O(amount) for the dp array.
    1. Create a dp array of size amount+1, initialized to INT_MAX, except for dp[0] which is set to 0 (base case)
    2. Iterate through each amount from 1 to amount, and for each amount, iterate through each coin denomination.
    3. For each coin, if it is less than or equal to the current amount, update the dp array at the current amount index with the minimum of its current value and the value at the index of (current amount - coin value) + 1 (which represents using that coin).
    4. After filling the dp array, if dp[amount] is still INT_MAX, it means it's not possible to make that amount with the given coins, so return -1.       
    5. Otherwise, return dp[amount] which contains the minimum number of coins needed to make up that amount.
*/

class Solution {
public: 
    int check(vector<int>&coins,int n, int amount)
    {
       int dp[amount+1];
       for(int i=1;i<=amount;i++)
       {
            dp[i] = INT_MAX;
       }

       dp[0] = 0; // because when required amount =0, we need 0 coins.. 
       for(int i=1;i<=amount;i++)
       {
            for(int j=0;j<n;j++)
            {   
                if(coins[j]<=i)
                {
                    int sub_res = dp[i-coins[j]];
                    if(sub_res!=INT_MAX)
                    {
                        dp[i] = min(dp[i],sub_res+1);
                    }
                }
            }
       }
       return dp[amount];
    }
    int coinChange(vector<int>& coins, int amount) {

        int n = coins.size();
        int res = check(coins, n, amount);
        return res == INT_MAX ? -1 : res;
    }
};