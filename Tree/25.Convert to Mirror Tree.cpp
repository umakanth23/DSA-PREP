
//Link :https://www.geeksforgeeks.org/problems/mirror-tree/1
//Problem Statement : Given a Binary Tree, convert it into its mirror tree.

    
/**
Key Notes:

1. this is kind of post order traversal, 
we first go to left subtree, then right subtree and then swap the left and right child of the current node.
2. The base case for the recursion is when the current node is NULL, in which case we simply return.
3. The recursive function mirror() is called for the left and right children of the current node
4. After the recursive calls, we swap the left and right children of the current node using
Node *temp = root->left;
root->left = root->right;
root->right = temp;
5. This process continues until all nodes in the tree have been visited and their children swapped,
resulting in the mirror image of the original tree.

*/

class Solution {
  public:
    void mirror(Node* root) {
        // code here
        if(root==NULL)
            return ;
        mirror(root->left);
        mirror(root->right);
        
        Node *temp = root->left;
        root->left = root->right;
        root->right = temp;
    }
};

//