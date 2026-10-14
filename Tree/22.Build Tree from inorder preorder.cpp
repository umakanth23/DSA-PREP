//Link : https://www.geeksforgeeks.org/problems/construct-tree-1/1
//Problem Statement : Given Inorder and Preorder Traversal of a tree, construct the binary tree.

class Solution {
  public:
    Node* build(vector<int> &inorder, vector<int> &preorder,int is,int ie,int &preIndex)
    {
        if(is>ie)
            return NULL;
        Node *root = new Node(preorder[preIndex++]);
        
        //search root->data in inorder array for it's index
        int index = -1;
        for(int i=is;i<=ie;i++)
        {
            if(inorder[i]==root->data)
            {
                index = i;
                break;
            }
        }
        root->left = build(inorder,preorder,is,index-1,preIndex);
        root->right = build(inorder,preorder,index+1,ie,preIndex);
        return root;
    }
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        // code here
        
        int preIndex = 0;
        int is=0,ie=inorder.size()-1;
        
        
        Node *root = build(inorder,preorder,is,ie,preIndex);
    }
};