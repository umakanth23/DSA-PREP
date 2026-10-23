//Link:https://www.geeksforgeeks.org/problems/print-bst-elements-in-given-range/1

//problem : \ print all the keys in the given range in BST.

class Solution {
  public:
    void inorder(Node*root, int low,int high, vector<int>&res)
    {
        if(root == NULL)
            return;
        
        inorder(root->left,low,high,res);
        if(root->data>=low && root->data<=high)
        {
            res.push_back(root->data);
        }
        
        inorder(root->right,low,high,res);
        
    }
    vector<int> nodesInRange(Node *root, int low, int high) {
        
        vector<int>res;
        
        inorder(root,low,high,res);
        
        return res;
        
    }
};