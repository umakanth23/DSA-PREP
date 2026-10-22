//Link: https://www.geeksforgeeks.org/dsa/find-the-node-with-maximum-value-in-a-binary-search-tree/

//Problem : Given a Binary Search Tree, find the node with the maximum value in it.

class Solution {
  public:
    int minValue(Node* root) {
        // code here
        if(root == NULL)
            return INT_MAX;
        if(root->right==NULL)
        {
            return root->data;
        }
        return minValue(root->right);
    }
};