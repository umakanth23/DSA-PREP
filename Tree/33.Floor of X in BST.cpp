//Link :

//Problem Statement : Given a Binary Search Tree, find the floor value of a given key in it.


//Code :  This function is used to find floor  of given number x. Time : O(H) where H is height of BST. Space : O(1)
int floor(Node* root, int x) {
  
    // Initialize variable to store the floor value
    int floorValue = -1;

    while (root != nullptr) {
      
        // If the root's data is equal to x,  we've found the floor
        if (root->data == x) {
            return root->data;
        }

        // If root's data is greater than x,  search in the left subtree
        if (root->data > x) {
            root = root->left;
        } 
        else {
          
            // Update floorValue and move to the right subtree
            floorValue = root->data;
            root = root->right;
        }
    }

    return floorValue;
}


// recursive solution:
//Code :

int floor(Node* root, int x) {

    // Base case: key not found
    if (root == nullptr) {
        return -1;
    }

    // Exact match: this is the floor
    if (root->data == x) {
        return root->data;
    }

    // Current node is greater than x -> search left
    if (root->data > x) {
        return floor(root->left, x);
    }

    // Current node is smaller than x.
    // Search right for a potentially larger floor.
    int rightFloor = floor(root->right, x);

    if (rightFloor != -1) {
        return rightFloor;
    }

    // No better floor exists in the right subtree
    return root->data;
}