//Link: https://leetcode.com/problems/jump-game/

/*
Approch :  
    1. Simply checking from end of array, whether we can reach ith index or not ..
    
*/

Code : 


class Solution {
public:
    bool canJump(vector<int>& nums) {

        //coming from end of array. 

        int goal = nums.size() - 1;

        for (int i = nums.size() - 2; i >= 0; i--) {
            if (i + nums[i] >= goal) {
                goal = i;
            }
        }

        return goal == 0;   
    }
};