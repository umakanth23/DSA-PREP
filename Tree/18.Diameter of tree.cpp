//Link : https://www.geeksforgeeks.org/problems/diameter-of-binary-tree/1
//Problem : Diameter of Binary Tree

/*  
    Key Notes
    1. The diameter of a binary tree is defined as the length of the longest path between any two nodes in the tree. 
    This path may or may not pass through the root.
    2. The approach is to use a recursive function to calculate the height of each subtree while simultaneously updating the maximum diameter found so far.
    3. For each node, we calculate the height of its left and right subtrees. 
    The diameter at that node is the sum of the heights of the left and right subtrees.
    4. We maintain a reference variable to keep track of the maximum diameter found during the traversal of the tree.
    5. The height of a node is defined as the number of edges on the longest path from that node to a leaf. The height of a NULL node is considered to be 0.
    6. The recursive function returns the height of the current node, which is 1 plus the maximum of the heights of its left and right subtrees.
    7. The overall time complexity of this approach is O(N), where N is the number of nodes in the tree, since we visit each node once. The space complexity is O(H), where H is the height of the tree, due to the recursive call stack. In the worst case, H can be O(N

    *Important *
    1.lh + rh calculates the number of edges in the longest path passing through the current node, not the number of nodes.
    2. The key is to understand that lh + rh and 1 + max(lh, rh) do two different jobs.
- lh + rh calculates the diameter passing through the current node.
- 1 + max(lh, rh) calculates the height of the current node so its parent can use it.

*/


class Solution {
  public:
    int height(Node* root,int &res)
    {
         if(root==NULL)
            return 0;
            
        int lh = height(root->left,res);
        int rh = height(root->right,res);
        res = max(res,lh+rh);
        return 1+max(lh,rh);
    }
    
    int diameter(Node* root) {
        // code here
       int res = 0;
       int h = height(root,res);
       return res;
    }
};