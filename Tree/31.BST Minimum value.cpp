//Link :https://www.geeksforgeeks.org/problems/minimum-element-in-bst/1

//problem : Given a Binary Search Tree, find the minimum element in it.
/* Key notes :
Using Recursion - O(h) Time and O(h) Space
The idea is to start from the root and keep traversing the left child recursively (or iteratively) until a node has no left child. This node contains the minimum value in the BST. 
*/
class Solution {
  public:
    int minValue(Node* root) {
        // code here
        if(root == NULL)
            return INT_MIN;
        if(root->left==NULL)
        {
            return root->data;
        }
        return minValue(root->left);
    }
};