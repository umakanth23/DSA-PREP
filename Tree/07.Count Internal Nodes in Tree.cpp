//Link :https://www.geeksforgeeks.org/problems/count-non-leaf-nodes-in-tree/1

//Problem Statement : Given a Binary Tree, count the number of internal nodes in it.


//Approach 1 :

/*
    1. Count the number of leaf nodes in the binary tree.
    2. Count the total number of nodes in the binary tree.
    3. Subtract the number of leaf nodes from the total number of nodes to get the number of internal nodes.
        int internalNodes = size - numOfLeaves;
    4. Return the count of internal nodes. 


    Time and space complexity
- Time: \(O(N)\) for counting leaves + \(O(N)\) for counting all nodes = \(O(N)\).
- Auxiliary space: \(O(H)\) for the recursive call stack of each traversal, where \(H\) is the tree height.
*/


class Solution {
  public:
  
    int countLeaves(Node *root)
    {
        if(root == NULL)
        {
            return 0;
        }
        if(root->left == NULL && root->right == NULL)
        {
            return 1;
        }
        return countLeaves(root->left)+countLeaves(root->right);
    }
    int sizeOfTree(Node *root)
    {
        if(root ==NULL)
        {
            return 0;
        }
        return 1+sizeOfTree(root->left)+sizeOfTree(root->right);
    }
    int countNonLeafNodes(Node* root) {
        // Code here
        int numOfLeaves = countLeaves(root);
        int size = sizeOfTree(root);
        int internalNodes = size - numOfLeaves;
        
        return internalNodes;
    }
};



// Approach 2: 

/*

Direct recursive solution — Recommended
Instead of counting leaves and total nodes separately, directly check whether each node is an internal node.
A node is an internal node if it has at least one child.

How does it work?
Consider node 2 in the example tree.
1. root is not NULL.
2. It has children 4 and 5, so it is not a leaf.
3. Count the current node as 1.
4. Recursively count the internal nodes in its left and right subtrees.


Complexity
- Time: (O(N)) — every node is visited once.
- Auxiliary space: (O(H)) — recursion stack, where (H) is the height of the tree.

*/


class Solution {
  public:
    int countNonLeafNodes(Node* root) {
        // Empty tree
        if (root == NULL) {
            return 0;
        }

        // Leaf node: no children
        if (root->left == NULL && root->right == NULL) {
            return 0;
        }

        // Current node is internal
        return 1 + countNonLeafNodes(root->left)
                 + countNonLeafNodes(root->right);
    }
};
