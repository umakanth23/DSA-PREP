//Link: https://leetcode.com/problems/longest-increasing-subsequence/description/


/*
    Dp Approach :
    1. we build LIS[] in a bottom-up manner.

    Lis[i] = length of longest increasing subsequence ending with ar[i] including ar[i] itself.
    so at each index i lis[i] will be at leas 1 as we include ar[i], we check all previous indices j (0 to i-1) and if ar[j] < ar[i], we update lis[i] = max(lis[i], lis[j] + 1).
    
    2. The time complexity of this approach is O(n^2), where n is the length of the input array. 
        2.1 ) This is because we have two nested loops: the outer loop iterates through each element of the array, 
             and the inner loop iterates through all previous elements to find the length of the longest increasing subsequence that ends with the current element.
    3. The space complexity is O(n) for the LIS[] array, which stores the length of the longest increasing subsequence ending at each index.
    4. This approach is not the most efficient for large inputs, and there are more optimized algorithms (like using binary search)
    that can solve the problem in O(n log n) time complexity.
*/

Code : 

class Solution {
public:
    int lengthOfLIS(vector<int>& ar) {

        int n = ar.size();
        int lis[n];
        lis[0] = 1;
        for(int i=1;i<n;i++)
        {   
            lis[i]=1;
            for(int j=0;j<=i-1;j++)
            {
                if(ar[j]<ar[i])
                {
                    lis[i] = max(lis[i],lis[j]+1);
                }
            }
        }
        int res = 1;
        for(int i=0;i<n;i++)
        {
            res = max(res, lis[i]);
        }
        return res;
        
    }
};

/* Efficient Approach : O(n log n)  using binary search

    The idea is to maintain an array that stores the smallest tail element of all increasing subsequences of length i+1.
    We iterate through the array and for each element, we find the position where it can be placed in the array using binary search.
    If the element is larger than the last element of the array, we append it to the array.
    Otherwise, we replace the element at the found position with the current element.
    The length of the array at any point represents the length of the longest increasing subsequence.
    1. The time complexity of this approach is O(n log n), where n is the length of the input array. 
        1.1 ) This is because we iterate through the array once (O(n)) and for each element, we perform a binary search (O(log n)) to find its position in the array.
    2. The space complexity is O(n) for the array that stores the smallest tail elements of increasing subsequences.
    3. This approach is more efficient than the O(n^2) dynamic programming approach, especially for large inputs, and is the preferred method for solving the longest increasing subsequence problem.
    4. This approach is based on the patience sorting technique and is a well-known algorithm for solving the longest increasing subsequence problem efficiently.
    5. The binary search is used to find the position of the current element in the array of smallest tail elements, which allows us to maintain the increasing order of the subsequences.
    6. The final length of the array represents the length of the longest increasing subsequence, as it contains the smallest tail elements of all increasing subsequences found during the iteration.
    7. This approach does not reconstruct the actual subsequence, but it efficiently computes its length. If the actual subsequence is needed, additional data structures can be used to track the elements.


    We have binary_seach(), lower_bound() and upper_bound() in C++ STL.
    1. binary_search() : returns true if the element is found in the sorted range
    2. lower_bound() : returns an iterator pointing to the first element that is >= key
    3. upper_bound() : returns an iterator pointing to the first element that is > key
    4. In this problem, we use lower_bound() to find the position where the current element can be placed in the array of smallest tail elements, ensuring that the array remains sorted and represents the smallest tail elements of increasing subsequences.
    5. The use of lower_bound() allows us to efficiently find the position for the current element in O(log n) time, which is crucial for achieving the overall O(n log n) time complexity of the algorithm.
    6. The algorithm maintains the property that the array of smallest tail elements is always sorted, which is essential for the correctness of the binary search operation and the overall efficiency of the approach.
    7. The final length of the array of smallest tail elements represents the length of the longest increasing subsequence, as it contains the smallest possible tail elements for all increasing subsequences found during the iteration through the input array

    Note : tail array doesnt hold LIS elements, but length of tail array is the required LIS length.

    bool found = binary_search(tail.begin(), tail.end(), ar[i]);
    int index = lower_bound(tail.begin(), tail.end(), ar[i]) - tail.begin(); 
                lower_bound(tail.begin(), tail.end(), ar[i]) - this part returns an iterator pointing to the first element in the tail array that is not less than ar[i].
                - tail.begin() - this part returns an iterator pointing to the first element of the tail array.
                - The difference between these two iterators gives the index of the first element in the tail array that is not less than ar[i].
                - This index is used to determine where to place ar[i] in the tail array to maintain the increasing order of the subsequences.
    int index = upper_bound(tail.begin(), tail.end(), ar[i]) - tail.begin();

    */


Code : 

class Solution {
public:
    int lengthOfLIS(vector<int>& ar) {

        int n = ar.size();
        vector<int>tail;
        tail.push_back(ar[0]);
        int len = 1;
        for(int i=1;i<n;i++)
        {
            if(ar[i]>tail[len-1])
            {
                tail.push_back(ar[i]);
                len++;
            }
            else
            {
                int ceil = lower_bound(tail.begin(),tail.end(),ar[i])-tail.begin();
                tail[ceil] = ar[i];
            }

        }
        return len;
    }
};