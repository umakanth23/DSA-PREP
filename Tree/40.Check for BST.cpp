//Link: https://www.geeksforgeeks.org/problems/check-for-bst/1

//Problem :  BST Check, L<D<R condition


class Solution {
  public:
    bool check(Node *root, int min,int max)
    {
        if(root == NULL)
            return true;
        if(root->data<min || root->data>max)
            return false;
        
        return (root->data>min && root->data<max) && check(root->left,min,root->data) && check(root->right,root->data, max);
    }
    bool isBST(Node* root) {
        // code here
        
        return check(root,INT_MIN,INT_MAX);
    }
};