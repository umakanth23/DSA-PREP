class Solution {
  public:
    int perfectSum(vector<int>& ar, int sum) {
        // code here
        int n = ar.size();
        int dp[n+1][sum+1];
        
        for(int i=0;i<=n;i++)
        {   
            // if sum =0, one empty subset possible 
            dp[i][0]= 1;
        }
        for(int j=1;j<=sum;j++)
        {
            // when n =0, 0 subsets possible
            dp[0][j] = 0;
            
        }
        
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=sum;j++)
            {
                int take = 0;
                if(ar[i-1]<=j)
                {
                    take = dp[i-1][j-ar[i-1]];
                }
                int notTake = dp[i-1][j];
                dp[i][j] = take + notTake;
            }
        }
        return dp[n][sum];
    }
};