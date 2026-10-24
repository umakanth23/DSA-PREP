//Link : https://www.geeksforgeeks.org/dsa/second-largest-element-in-binary-search-tree-bst/

//Problem : find the second largest element in it.

class Solution {
  public:
    void inorder(Node *root,int &count,int k,int &res)
    {
        if(root == NULL || count>=2)
            return ;
        
        inorder(root->left,count,k,res);
        if(count>=k)
            return ;
            
        count++;
        if(count == k)
        {
            res = root->data;
            return;
        }
            
        inorder(root->right,count,k,res);
    }
    int secondLargest(Node *root) {
        // code here
        int count = 0;
        int res = -1;
        inorder(root,count,2,res);
        return res;
    }
};