//Link : https://www.geeksforgeeks.org/problems/build-tree-from-inorder-and-preorder-traversal/1
//Problem Statement : Given Inorder and Preorder Traversal of a tree, construct the binary tree.    


/*
    Key Notes, difference from build tree from inorder and preorder
    1. in case of inorder + preorder,we start from preIndex = 0, becasue root is stored at preorder[0],
    2. then we increment preIndex and connect LEFT node and RIGHT node recursively.

    whereas in case of inorder + postorder, we start from postIndex = postorder.size()-1, because root is stored at postorder[postorder.size()-1],
    3. then we decrement postIndex and connect RIGHT node and LEFT node recursively.
*/

class Solution {
  public:
    
    Node* build(vector<int> &inorder, vector<int> &postorder,int is,int ie,int &postIndex)
    {
        if(is>ie)
            return NULL;
        Node *root = new Node(postorder[postIndex--]);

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
        
        root->right = build(inorder,postorder,index+1,ie,postIndex);
        root->left = build(inorder,postorder,is,index-1,postIndex);
        return root;
    }
    Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
        // code here
        int postIndex = postorder.size()-1;
        int is=0,ie=inorder.size()-1;

        Node *root = build(inorder,postorder,is,ie,postIndex);
    }
};