//Link : https://www.geeksforgeeks.org/problems/search-a-node-in-bst/1
// Problem : BST Search

class Solution {
  public:
    bool search(Node* root, int key) {
        // code here
        if(root == NULL)
            return false;
        if(root->data ==key)
            return true;
        if(root->data <key)
        {
            return search(root->right,key);
        }
        else
        {
            return search(root->left,key);
        }
    }
};