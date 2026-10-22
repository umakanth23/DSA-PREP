//Link: https://www.geeksforgeeks.org/dsa/inorder-predecessor-in-binary-search-tree/
//problem : find the Inorder Predecessor of that node in the BST.

/*
    Given a Binary Search Tree, the task is to find the In-Order predecessor of a given target key.

In a Binary Search Tree (BST), the Inorder predecessor of a node is the previous node in the Inorder traversal of the BST. 
The Inorder predecessor is NULL for the first node in the Inorder traversal.
*/

int inOrderPredecessor(Node* root, Node* p) {

    if (root == nullptr || p == nullptr)
        return -1;

    Node* pred = nullptr;

    while (root != nullptr) {

        if (root->data >= p->data) {
            root = root->left;
        }
        else {
            pred = root;
            root = root->right;
        }
    }

    return pred ? pred->data : -1;
}