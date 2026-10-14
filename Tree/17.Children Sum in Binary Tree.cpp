//Link : https://www.geeksforgeeks.org/problems/children-sum-parent/1
//Problem Statement : Given a Binary Tree, check whether the tree satisfies the children sum property or not.


// Key Notes
/* Approach 1 : Recursive Approach
1. The children sum property states that for every node in the binary tree, the value of
    the node should be equal to the sum of the values of its left and right children.
2. If a node is a leaf node (i.e., it has no children), it is considered to satisfy the property.
3. The approach is to recursively check each node in the tree:
   - If the node is NULL, return true (base case).
   - If the node is a leaf node, return true (base case).
   - Calculate the sum of the left and right children (if they exist).
   - Check if the current node's value is equal to the sum of its children.
4. If the current node satisfies the property, recursively check its left and right subtrees.
5. If all nodes satisfy the property, return true; otherwise, return false.

Time : O(N), where N is the number of nodes in the tree, as we visit each node once.
Space : O(H), where H is the height of the tree, due to the recursive call stack. In the worst case, H can be O(N) for a skewed tree, leading to O(N) space complexity. In a balanced tree, H is O(log N), leading to O(log N) space complexity.
*/
class Solution {
  public:
    bool isSumProperty(Node *root) {
        // code here
        if(root == NULL)
            return true;
        if(root->left==NULL && root->right==NULL)
        {
            return true;
        }
        int sum = 0;
        if(root->left!=NULL)
        {
            sum = sum + root->left->data;
        }
        if(root->right!=NULL)
        {
            sum = sum + root->right->data;
        }
        return (sum == root->data) && isSumProperty(root->left) && isSumProperty(root->right);
    }
};

/*  
 There is Approach 2 : Iterative Approach - Level Order Traversal
1. The iterative approach uses a queue to perform a level-order traversal of the binary tree.
2. For each node, we check if it satisfies the children sum property:
   - If the node is a leaf node, we continue to the next node.
   - If the node is not a leaf node, we calculate the sum of its children and check if it equals the node's value.
3. If any node does not satisfy the property, we return false. If all nodes satisfy the property, we return true after the traversal.
Time : O(N), where N is the number of nodes in the tree, as we visit each node once.
Space : O(N), for the queue used in the level-order traversal. In the worst case, the queue can hold all nodes at the last level of the tree, which can be O(N) for a complete binary tree.

*/