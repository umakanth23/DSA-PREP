//Link : https://leetcode.com/problems/make-array-zero-by-subtracting-equal-amounts/description/?envType=problem-list-v2&envId=7p5x763
//Company Asked : Amazon
//Problem : Make Array Zero by Subtracting Equal Amounts


class Solution {
public:
    int minimumOperations(vector<int>& nums) {

        int n = nums.size();

        unordered_set<int>st(nums.begin(),nums.end());

        vector<int>temp;
        for(auto x: st)
        {
            temp.push_back(x);
        }

        sort(temp.begin(),temp.end());

        int m = temp.size();

        int count =0;

        for(int i=0;i<m;i++)
        {
            while(temp[i]!=0)
            {
                int x = temp[i];
                count++;
                for(int j=i;j<m;j++)
                {
                    temp[j] = temp[j]-x;
                }
            }

        }

        return count;

        
    }
};

Time : O(NlogN + N^2) // Sorting + Nested Loop
Space : O(N) // For Set and Temp Vector