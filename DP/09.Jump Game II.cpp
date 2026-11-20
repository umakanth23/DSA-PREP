
//Link : https://leetcode.com/problems/jump-game-ii/

// Companies asked : Microsoft 

Code :

class Solution {
public:
    int jump(vector<int>& ar) {

        int n = ar.size();
        int farthest = 0;
        int jumps = 0;
        int currentEnd = 0;

        for(int i = 0;i<=n-2;i++)
        {
            farthest = max(farthest,i+ar[i]);
            if(i==currentEnd)
            {
                currentEnd = farthest;
                jumps++;
            }
        }
        return jumps;
        
    }
};