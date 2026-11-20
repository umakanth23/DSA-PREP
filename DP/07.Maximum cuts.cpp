//Link: https://www.geeksforgeeks.org/problems/cutted-segments1642/1


Code : Recursive Approach :
/*
    Approach : Recursion - T.C. : O(3^n), S.C. : O(n)
    1. The recursive approach explores all possible combinations of cuts to maximize the number of pieces.
    2. It has an exponential time complexity of O(3^n) in the worst case, where n is the length of the rod. This is because for each cut, we have three choices: either make a cut of length x, y, or z, leading to a ternary tree of possibilities.
    3. The space complexity is O(n) due to the recursion stack, where n is the length of the rod. In the worst case, the recursion can go as deep as the length of the rod.
    4. The recursive solution is not efficient for larger inputs due to its exponential time complexity, and it may lead to stack overflow for large values of n.
    5. It is mainly used for understanding the problem and for small input sizes. For larger inputs, dynamic programming approaches (memoization or tabulation) are preferred to optimize the solution and reduce time complexity.
    6. The recursive approach can be optimized using dynamic programming to avoid redundant calculations and improve efficiency.
    7. The recursive approach is a top-down technique that explores all possible combinations of cuts and returns the maximum number of pieces that can be obtained by making cuts of lengths x, y, or z.
    8. The recursive approach can be visualized as a decision tree, where each node represents a state of the rod and the branches represent the possible cuts that can be made. The leaves of the tree represent the base cases where the rod length is
*/

class Solution {
  public:
    int cuts(int n,int a,int b,int c)
    {
        
        if(n<0)
            return -1;
        if(n==0)
            return 0;
        
        int res = max({cuts(n-a,a,b,c),cuts(n-b,a,b,c),cuts(n-c,a,b,c)});
        if(res==-1)
            return res;
        return res+1;
        
    }
    int maximizeCuts(int n, int x, int y, int z) {
        // code here
        
       int res = cuts(n,x,y,z);
       
       if(res ==-1)
            return 0;
        return res;
        
    }
};

//Code : DP Approach
/*
    1. The dynamic programming approach uses a bottom-up technique to build a table that stores the maximum number of pieces that can be obtained for each length of the rod from 0 to n.
    2. The time complexity of the dynamic programming approach is O(n), where n is
    the length of the rod. This is because we iterate through each length from 1 to n and for each length, we perform a constant number of operations (checking three possible cuts).
    3. The space complexity is O(n) for the dp array that stores the maximum number of pieces for each length of the rod.
    4. The dynamic programming approach is more efficient than the recursive approach for larger inputs,
    as it avoids the exponential time complexity of the recursive solution by storing and reusing previously computed results.
    5. The dynamic programming approach is a bottom-up technique that builds the solution iteratively, starting from the base case and working up to the desired length of the rod.
    6. The dynamic programming approach can be visualized as a table where each entry represents the maximum number of pieces that can be obtained for a specific length of the rod, and the entries are filled based on the results of previously computed lengths.
    7. The dynamic programming approach ensures

    What we are doing is, we are trying to find the maximum number of pieces that can be obtained for each length of the rod by considering all possible cuts of lengths x, y, and z. We store the results in a dp array and use them to compute the results for larger lengths.
    The final result for the maximum number of pieces that can be obtained for the entire length of the rod is stored in dp[n], which is returned as the output of the function.
    The dynamic programming approach is efficient and avoids redundant calculations, making it suitable for larger inputs where the recursive approach would be too slow or lead to stack overflow. It provides an optimal solution to the problem of maximizing
    
    - Dp[i] represents the maximum number of pieces that can be obtained for a rod of length i by considering all possible cuts of 
        lengths x, y, and z. 
    - The dp array is filled iteratively based on the results of previously computed lengths, ensuring that we build the solution in a bottom-up manner. 
    - The final result for the maximum number of pieces that can be obtained for the entire length of the rod is stored in dp[n], which is returned as the output of the function.

*/

class Solution {
  public:
    int cuts(int n,int a,int b,int c)
    {
        
        int dp[n+1];
        
        dp[0] = 0;
        
        for(int i=1;i<=n;i++)
        {   
            dp[i]=-1;
            if(i-a>=0)
                dp[i] = max(dp[i],dp[i-a]);
            if(i-b>=0)
                dp[i] = max(dp[i],dp[i-b]);
            if(i-c>=0)
                dp[i] = max(dp[i],dp[i-c]);
            
            if(dp[i]!=-1)
                dp[i]= dp[i]+1;
        }
        
        return dp[n];
        
    }
    int maximizeCuts(int n, int x, int y, int z) {
        // code here
        
       int res = cuts(n,x,y,z);
       
       if(res ==-1)
            return 0;
        return res;
        
    }
};

