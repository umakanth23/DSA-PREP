
//Link:https://www.geeksforgeeks.org/problems/binary-tree-to-bst/1

Problem : Given a Binary Tree, convert it to Binary Search Tree in such a way that keeps the original structure of Binary Tree intact.
/*key Notes

    1. first take inorder traversal of given binary tree, store them in result vector - res
    2. sort the vector, do the inorder traversal again
    3. while returning back, replace each node value with value from vector result.

    Time : O(nlogn) for sorting + O(n) for inorder traversal = O(nlogn)

*/
class Solution {
  public:
    void inorder(Node *root, vector<int>&res)
    {
        if(root == NULL)
            return;
        inorder(root->left,res);
        res.push_back(root->data);
        inorder(root->right,res);
    }
    
    void buildBST(Node *root, vector<int>&res, int &index)
    {
        
        if(root == NULL)
            return ;
        
        buildBST(root->left,res,index);
        
        //take value from res vector, replace current node value with res[index];
        root->data = res[index];
        index++;
        
        buildBST(root->right,res,index);
        
    }
    
    Node *binaryTreeToBST(Node *root) {
        // code here
        vector<int>res;
        inorder(root,res);
        sort(res.begin(),res.end());
        int index= 0;
        buildBST(root,res,index);
        return root;
    }
};