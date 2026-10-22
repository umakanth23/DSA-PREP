//Link :https://www.geeksforgeeks.org/problems/inorder-successor-in-bst/1

//problem : Given a Binary Search Tree and a node, find the Inorder Successor of that node in the BST.

/*
Given a Binary Search Tree (BST) and a reference to a node k present in the tree, find the Inorder successor of the given node. 
The Inorder successor of a node is the node with the smallest value greater than the value of node k in the BST.
*/

//Code :

class Solution {
public:
    int inOrderSuccessor(Node* root, Node* k) {
        
        if (root == NULL || p == NULL)
                return -1;
        
        Node *suc = NULL;

        while (root != NULL) {
            if (root->data <= p->data)
                root = root->right;
            else {
                suc = root;
                root = root->left;
            }
        }
        
        if (suc == NULL)
                return -1;

            return suc->data;
    }
};