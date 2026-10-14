//Link : https://www.geeksforgeeks.org/problems/determine-if-two-trees-are-identical/1
//Problem Statement : Given two binary trees, check if they are identical or not. Two binary trees are considered identical if they have the same structure and the nodes have the same value.


class Solution {
  public:
    bool isIdentical(Node* r1, Node* r2) {
        // code here
        
        if(r1 == NULL && r2 == NULL)
        {
            return true;
        }
        if( (r1==NULL && r2!=NULL ) || (r1!=NULL && r2==NULL) )
        {
            return false;
        }
        
        return ( r1->data == r2->data )&&isIdentical(r1->left,r2->left)&&isIdentical(r1->right,r2->right);
    }
};