//Link : https://www.geeksforgeeks.org/problems/insert-a-node-in-a-bst/1

//Problem : BST insertion

// Note : when key is already present in the BST, we do not insert it again. 
// in that case, we simply return the root of the BST without any changes.

// Time : O(log n) to O(n) in worst case 

class Solution {
  public:
    Node* insert(Node* root, int key) {
        // code  here
        if(root == NULL)
            return new Node(key);
            
        if(root->data == key)
            return root;
        
        if(root->data<key)
        {
            root->right = insert(root->right,key);
        }
        else
        {
            root->left = insert(root->left,key);
        }
        return root;
    }
};


