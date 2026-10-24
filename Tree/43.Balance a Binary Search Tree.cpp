//Link:https://www.geeksforgeeks.org/dsa/convert-normal-bst-balanced-bst/

//problem : Given a Binary Search Tree (BST), convert it into a Balanced Binary Search Tree (Balanced BST) that has minimum height.

//Code :

class Solution {
  public:
    
    Node *build(vector<int>&ar, int low, int high)
    {
       if(low>high)
           return NULL;
       int mid = (low+high)/2;
       Node *root = new Node(ar[mid]);
       root->left = build(ar,low,mid-1);
       root->right = build(ar,mid+1,high);
       return root;
    }
    void inorder(Node *root, vector<int>&res)
    {
        if(root == NULL)
            return;
        inorder(root->left,res);
        res.push_back(root->data);
        inorder(root->right,res);
    }
    Node* balanceBST(Node* root) {
        // Code here
        vector<int>ar;
        inorder(root,ar);
        int size = ar.size();
        return build(ar,0,size-1);
    }
};