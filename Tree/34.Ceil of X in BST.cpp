
//Link : https://www.geeksforgeeks.org/problems/implementing-ceil-in-bst/1
//Problem : Ceil in BST

//iterative Approach :
class Solution {
  public:
    int findCeil(Node* root, int x) {
        // code here
        int ceilValue = -1;
        while(root!=NULL)
        {
            if(root->data ==x)
            {
                return x;
            }
            if(root->data>x)
            {
                ceilValue = root->data;
                root = root->left;
            }
            else
            {
                root = root->right;
            }
        }
        return ceilValue;
    }
};


// Recursive Approach : 

class Solution {
  public:
    int findCeil(Node* root, int x) {
        // code here
        if(root == NULL)
            return -1;
        
        if(root->data == x)
        {
            return x;
        }
        if(root->data<x)
        {
            return findCeil(root->right,x);
        }
        
        //current node is larger than x;
        //seacrch in the left subtree for potential smaller ceil value. 
        
        int leftCeil = findCeil(root->left,x);
        
        if(leftCeil!=-1)
        {
            return leftCeil;
        }
        return root->data;
    
    }
};