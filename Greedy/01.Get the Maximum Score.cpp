//Link : https://leetcode.com/problems/get-the-maximum-score/

//problem : 
//Company : Amazon,Google


/*Notes :

    [1537. Get the Maximum Score](/problems/get-the-maximum-score/)

&nbsp;

Note :

1. You are allowed to switch, but you are not required to switch.
2. **How many times can you switch?**

   There is no fixed limit.

&nbsp;

## **2. Why not take the larger value?**

Suppose:

```
nums1[i] = 5
nums2[j] = 6
```

We know both arrays are sorted.

Since `5` is smaller than `6`, there is no possibility that `5` will appear later in `nums2`.

Therefore, `5` cannot be a switching point.

We can safely add it to `sum1` and move forward.

But can we process `6` right now?

No! We haven't yet checked whether there is a matching `6` in `nums1`.

So we must wait.

&nbsp;

Rules :

1. You can start from either array.
2. You can switch arrays at common elements.
3. A common element can be counted only once.
4. Switching is optional.
5. Your goal is to maximize the sum of your path.



3. The most important observation
Divide both arrays into segments using their common elements.

For our example:
nums1 = [2, 4, 5, 8, 10]
nums2 = [   4, 6, 8, 9 ]


There are three segments:
Segment	nums1	nums2
Before 4	2	Empty
Between 4 and 8	5	6
After 8	10	9

Now choose the maximum sum from each segment.
1. Before 4: max(2, 0) = 2
2. Between 4 and 8: max(5, 6) = 6
3. After 8: max(10, 9) = 10
Common elements are counted once:
\[
2 + 4 + 6 + 8 + 10 = 30
\]

Maximum score = 30
4. How do we implement this? Two Pointers
We will use four variables:
Variable	Purpose
i	Pointer for nums1
j	Pointer for nums2
sum1	Sum of current segment in nums1
sum2	Sum of current segment in nums2

And one variable:

result = Maximum score accumulated so far.
The algorithm
Compare the elements at both pointers.

Case 1: nums1[i] is smaller
sum1 += nums1[i];
i++;


Why?

Because both arrays are sorted. We know this element comes before the current element in nums2, so we add it to the first segment.

Case 2: nums2[j] is smaller
sum2 += nums2[j];
j++;


Same logic, but for the second array.

Case 3: Both elements are equal

This is the interesting part!

We have reached a common element. This is where we can switch arrays.

*/


class Solution {
public:
    int maxSum(vector<int>& nums1, vector<int>& nums2) {

        int size1 = nums1.size();
        int size2 = nums2.size();

        long long sum1 = 0;
        long long sum2 = 0;
        long long res = 0;

        long long mod = 1e9 + 7;

        int i=0;
        int j=0;

        while(i<size1 && j<size2)
        {
            
            if(nums1[i]<nums2[j])
            {
                sum1 = sum1+nums1[i];
                i++;
            }
            else
            {
                if( nums2[j]<nums1[i])
                {
                    sum2 = sum2+nums2[j];
                    j++;
                }
                else
                {
                    // if nums1[i] and nums2[j] are equal then,

                    res = res + max(sum1,sum2) + nums1[i];
                    i++;
                    j++;
                    sum1 = 0;
                    sum2 = 0;
                }
            }

        }

        while(i<size1)
        {
            sum1 = sum1 + nums1[i];
            i++;
        }
        
        while(j<size2)
        {
            sum2 = sum2+nums2[j];
            j++;
        }

        res = ( res + max(sum1,sum2) ) % mod;

        return res;
    }
};