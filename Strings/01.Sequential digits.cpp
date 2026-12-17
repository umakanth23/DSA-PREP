

//Link : https://leetcode.com/problems/sequential-digits/?envType=problem-list-v2&envId=7p5x763
//Company Asked : Amazon
//Problem : Sequential Digits


class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {

        string s = "123456789";

        string s1 = to_string(low);
        string s2 = to_string(high);

        vector<int>res;

        for(int i=s1.size();i<=s2.size();i++)
        {
            for(int j=0;j<=9-i;j++)
            {
                string temp = s.substr(j,i);

                //convert temp to integer
                int num = stoi(temp);

                if(num>=low && num<=high)
                {
                    res.push_back(num);
                }
            }
        }

        return res;
        
    }
};