//Link:https://www.geeksforgeeks.org/problems/array-to-bst4443/1

//problem : Given a sorted array, convert it into a balanced Binary Search Tree (BST).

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
    Node* sortedArrayToBST(vector<int>& ar) {
        // code here
        int size = ar.size();
        return build(ar,0,size-1);
    }
};