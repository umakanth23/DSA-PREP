//Link: https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1
//Problem : Tree Boundary Traversal 


/* Key Notes
    1. The boundary traversal of a binary tree is a traversal that visits the nodes on the boundary of the tree in a specific order: left boundary, leaves, and right boundary.
    2. The left boundary is traversed from top to bottom, the leaves are traversed from left to right, and the right boundary is traversed from bottom to top.
    3. The traversal is done in a single pass, and the nodes are collected in a vector in the order they are visited.
    4. The left boundary is collected by traversing down the left side of the tree, skipping leaf nodes. 
    The leaves are collected by traversing the entire tree and adding leaf nodes to the result. 
    The right boundary is collected by traversing down the right side of the tree, skipping leaf nodes, and adding them to the result in reverse order.
    5. The final result is a vector containing the boundary nodes in the order they were

    Time and space complexity:
- Time: \(O(N)\), where \(N\) is the number of nodes in the tree, as we visit each node once.
- Auxiliary space: \(O(H)\) for the recursive call stack, where \(H\) is the height of the tree. 
In the worst case, the height can be \(O(N)\) for a skewed tree, leading to \(O(N)\) space complexity. 
In a balanced tree, the height is \(O(\log N

*/



class Solution {
  public:
  
    bool isLeaf(Node *root)
    {
        if(root->left == NULL && root->right == NULL)
        {
            return true;
        }
        return false;
    }
    void collectLeft(Node*root, vector<int>&res)
    {
        
        if(root == NULL || isLeaf(root))
            return;
        
        res.push_back(root->data);
        if(root->left!=NULL)
        {
            collectLeft(root->left,res);
        }
        else 
        {
            if(root->right!=NULL)
                collectLeft(root->right,res);
        }
    }
    void collectLeaves(Node* root, vector<int>&res)
    {
        if(root==NULL)
            return;
        //add leaf node and return
        if(isLeaf(root))
        {
            res.push_back(root->data);
            return ;
        }
        collectLeaves(root->left,res);
        collectLeaves(root->right,res);
    }
    void collectRight(Node* root, vector<int>&res)
    {
     
        if(root == NULL || isLeaf(root))
        {
            return;
        }
        if(root->right!=NULL)
        {
            collectRight(root->right,res);
        }
        else
        {
            if(root->left!=NULL)
            {
                collectRight(root->left,res);
            }
        }
        res.push_back(root->data);
           
    }
    vector<int> boundaryTraversal(Node *root) {
        // code here
        
        vector<int>res;
        if(root == NULL)
        {
            return res;
        }
        
        // if root is not leaf node, then add it to result vector .. 
        if(isLeaf(root)==false)
        {
            res.push_back(root->data);
        }
        
        //collect left boundary
        collectLeft(root->left,res);
        
        //collect leaves
        collectLeaves(root,res);
        
        //collect right boundary
        collectRight(root->right,res);
        
        return res;
        
    }
};