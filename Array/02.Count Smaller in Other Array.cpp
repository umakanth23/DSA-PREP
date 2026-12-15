//Link : https://www.geeksforgeeks.org/batch/Amazon-Test-Series/track/amazon-searching/problem/counting-elements-in-two-arrays

//Problem : Count Smaller in Other Array
//Company asked : Amazon


class Solution {
  public:
    vector<int> countLessEq(vector<int>& a, vector<int>& b) {
        // code here
        
        int n = a.size();
        int m = b.size();
        
        vector<pair<int,int>>v;
        
        for(int i=0;i<n;i++)
        {
            
            v.push_back({a[i],i});
            
        }
        
        sort(v.begin(),v.end());
        
        sort(b.begin(),b.end());
        
        vector<int>res(n,0);
        
        int i=0,j=0;
        while(i<n)
        {
            while(j<m && b[j]<=v[i].first)
            {
                j++;
            }
            
            res[v[i].second]=j;
            i++;
        }
        
        return res;
    }
};


This Approach  : Two pointer Approach .. 
Time : O(Mlog M + Nlog N + N + M)

Space : O(N)


/*
    
Sorting + Two Pointers (Optimization)
We can do even better by avoiding repeated binary searches.

Idea:
1. Sort b[].
2. Create pairs of (a[i], original_index) and sort them.
3. Maintain a pointer j on b[].
4. For every sorted element of a[], move j while b[j] <= a[i].
5. The current value of j is the answer for that element.
6. Store the answer using its original index.


*/




Comparison of all three approaches
Approach	Time complexity
Brute force	(O(NM))
Sorting + Binary Search	(O(M\log M + Nlog M))
Sorting + Two Pointers	 (O(M\log M + Nlog N + M + N))