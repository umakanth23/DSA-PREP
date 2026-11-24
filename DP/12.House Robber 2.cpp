//Link : https://leetcode.com/problems/house-robber/description/

//Problem : House Robber - find the maximum sum of non-consecutive elements in the array , 
//when elements are arranged in a circle.


class Solution {
public:

    int maxSum(vector<int>&nums, int start,int end)
    {   
        if(start==end)
            return nums[start];
        
        int prev2 = nums[start];
        int prev1 = max(nums[start], nums[start + 1]);

        int res = prev1;

        for(int i = start + 2; i <= end; i++)
        {
            res = max(prev1, prev2 + nums[i]);
            prev2 = prev1;
            prev1 = res;
        }
        return res;
        
    }
    int rob(vector<int>& ar) {

        int n = ar.size();
        if(n == 1)
            return ar[0];

        int C1 = maxSum(ar,0,n-2);
        int C2 = maxSum(ar,1,n-1);

        return max(C1,C2);
        
    }
};