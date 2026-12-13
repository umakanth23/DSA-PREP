//Link : https://www.geeksforgeeks.org/problems/max-sum-in-the-configuration/1

//Problem : Max Weighted Sum Rotation

class Solution {
  public:
    int maxSum(vector<int> &ar) {
        // code here
        
        int n = ar.size();
        int currSum = 0;
        int arSum = 0;
        int res=0;
        
        for(int i=0;i<n;i++)
        {
            arSum = arSum + ar[i];
            currSum = currSum + i*ar[i];
        }
        
        res = currSum;
        
        for(int i=n-1;i>=0;i--)
        {
            currSum = currSum + arSum - (n)*ar[i];
            res = max(res,currSum);
        }
        return res;
    }
};










//Explaination :

now got it, 
at first we have, currSum0 ( which is like 0* a0,1* a1 ... ), 
then when we changing to currSum1 = currSum0 + arrsum - (ar[n-1]) - (n-1)*ar[n-1)

because, arrSum is adding to each element, that's correct , remove (n-1)ar[n-1) which is the last element present in the currSum0, now we have to remove it, but it also present in arrSum, hence we have to remove it one more, because this instance we should consider becauase it is moved to index =0, hence  n* ar[n-1] times we subtracted . 

.....


YES! You're almost perfectly there. Your reasoning is correct. I just want to refine one small part of how you're describing it.

Let's follow your exact thinking.

We start with:
\[
currSum_0 = 0a_0+1a_1+\cdots +(N-1)a_{N-1}
\]

For the next right rotation:

Step 1: Add arrSum

Why? Every element except the last one moves one index forward, so each contributes its value as an additional amount.
\[
currSum_0+arrSum
\]

But this also adds the last element once, even though it shouldn't receive that increase.

Step 2: Remove the unwanted last-element addition
\[
currSum_0+arrSum-a_{N-1}
\]

Step 3: Remove the last element's old contribution

It was previously contributing:

(N-1)a_{N-1}

So:

currSum_1=currSum_0+arrSum-a_{N-1}-(N-1)a_{N-1}


Combine:
{currSum_1=currSum_0+arrSum-Na_{N-1}}


One important refinement
You said:
We remove the last element because it is already present in currSum0, and remove it one more time because it is present in arrSum.

That's the right intuition, but distinguish the two reasons:
- -a[N-1]: cancels the unwanted increase introduced by adding arrSum.
- -(N-1) * a[N-1]: removes its old weighted contribution because it moves to index zero.
That's the key distinction.