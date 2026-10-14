//Link : https://www.geeksforgeeks.org/problems/symmetric-tree/1
//Problem Statement : Given a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).


class Solution {
  public:
    bool check(Node *r1,Node *r2)
    {
        if( (r1 == NULL && r2!=NULL ) || (r1!=NULL && r2==NULL))
            return false;
        if(r1 == NULL && r2==NULL)
            return true;
        
        return (r1->data == r2->data) && check(r1->left,r2->right) && check(r1->right,r2->left);
    }
    bool isSymmetric(Node* root) {
        // code here
        if(root == NULL)
            return true;
        
        Node *r1 = root->left;
        Node *r2 = root->right;
        
        return check(r1,r2);
        
    }
};
