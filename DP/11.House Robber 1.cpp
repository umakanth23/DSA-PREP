//Link : https://leetcode.com/problems/house-robber/description/
//Problem : House Robber - find the maximum sum of non-consecutive elements in the array.

/*Recursive Approach : 
    1. we simply check for each element, whether we include it in our sum or not.
    2. If we include it, then we cannot include the previous element, so we check for the maximum sum of non-consecutive elements in the array excluding the previous element.
    3. If we do not include it, then we check for the maximum sum of non-consecutive elements in the array excluding the current element.
    4. We return the maximum of the two cases.
    5. The time complexity of this approach is O(2^n) in the worst case, where n is the number of elements in the array. This is because for each element, we have two choices: either include it in the sum or exclude it, leading to a binary tree of possibilities.
    6. The space complexity is O(n) due to the recursion stack, where n is the number of elements in the array. In the worst case, the recursion can go as deep as the number of elements in the array.
    7. The recursive solution is not efficient for larger inputs due to its exponential time complexity, and it may lead to stack overflow for large values of n. It is mainly used for understanding the problem and for small input sizes. For larger inputs, dynamic programming approaches (memoization or tabulation) are preferred to optimize the solution and reduce time complexity.
    8. The recursive approach can be optimized using dynamic programming to avoid redundant calculations and improve efficiency. The dynamic programming approach can be implemented using either memoization (top-down) or tabulation (bottom-up) techniques, which store the results of subproblems to avoid recalculating them and reduce the time complexity to O(n).
    9. The recursive approach is a top-down technique that explores all possible combinations of elements and returns the maximum sum of non-consecutive elements. The dynamic programming approach, on the other hand, builds the solution iter
*/


class Solution {
public:
    int maxSum(vector<int>&ar, int n)   
    {
        if(n==1) return ar[0];
        if(n==2) return max(ar[0],ar[1]);

        return max(maxSum(ar,n-1),maxSum(ar,n-2)+ar[n-1]); 
    }
    int rob(vector<int>& ar) {


        int n = ar.size();

        return maxSum(ar,n);
        
    }
};

/*
    DP - Tabulation :

    Time : O(n) where n is the number of elements in the array.
    Space : O(n) for the dp array.
    1. Create a dp array of size n+1, where dp[i] represents the maximum sum of non-consecutive elements in the array up to index i-1.
    2. Initialize dp[1] to ar[0] and dp[2] to max(ar[0], ar[1]).
    3. Iterate through the array from index 3 to n, and for each index i, calculate dp[i] as the maximum of dp[i-1] (not including the current element) and dp[i-2] + ar[i-1] (including the current element).
    4. Return dp[n] as the final result, which represents the maximum sum of non-consecutive elements in the entire array.
    5. The dynamic programming approach is more efficient than the recursive approach for larger inputs, as it avoids the exponential time complexity of the recursive solution by storing and reusing previously computed results.
    6. The dynamic programming approach is a bottom-up technique that builds the solution iteratively, starting from the base case and working up to the desired index in the array.
    7. The dynamic programming approach can be visualized as a table where each entry represents the maximum sum of non-consecutive elements up to a specific index in the array, and the entries are filled based on the results of previously computed indices.
    8. The dynamic programming approach ensures that we consider all possible combinations of non-consecutive elements in the array and return the maximum sum that can be obtained.    


*/

class Solution {
public:
    int maxSum(vector<int>&ar, int n)
    {   
        if(n==1) return ar[0];
        int dp[n+1];

        dp[1] = ar[0];
        dp[2] = max(ar[0],ar[1]);

        for(int i=3;i<=n;i++)
        {
            dp[i] = max(dp[i-1],dp[i-2]+ar[i-1]);
        }
        return dp[n];
        
    }
    int rob(vector<int>& ar) {


        int n = ar.size();

        return maxSum(ar,n);
        
    }
};

// O(n) time and O(1) space solution :

class Solution {
public:
    int rob(vector<int>& ar) {

        int n = ar.size();

        if(n==1) return ar[0];

        int prev2 = ar[0];
        int prev1 = max(ar[0],ar[1]);
        int res = prev1;

        for(int i=3;i<=n;i++)
        {
            res = max(prev1,prev2+ar[i-1]);
            prev2 = prev1;
            prev1 = res;
        }

        return res;

        
    }
};