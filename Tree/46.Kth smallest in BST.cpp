//Link : 

//Problem : find the Kth smallest element in a BST.

class Solution {
  public:
    void inorder(Node *root,int &count,int k,int &res)
    {
        if(root == NULL || count>=k)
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
    int kthSmallest(Node *root, int k) {
        // code here
        int count = 0;
        int res = -1;
        inorder(root,count,k,res);
        return res;
    }
};