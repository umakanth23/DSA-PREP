//Link : https://www.geeksforgeeks.org/problems/inorder-traversal-iterative/1
//Problem Statement : Given a Binary Tree, find the Inorder Traversal of it. (Iterative Approach)

/*  
    Key notes:
    1. The iterative approach uses a stack to simulate the recursive call stack used in the recursive approach.
    2. We start from the root node and push all the left children onto the stack until we reach a NULL node.
    3. When we reach a NULL node, we pop the top node from the stack, add its value to the result vector, and then move to its right child.
    4. We repeat this process until both the stack is empty and the current node is NULL.
    5. This approach ensures that we visit the nodes in the correct inorder sequence: left subtree, root, right subtree.
    Time complexity: O(N), where N is the number of nodes in the tree, as we visit each node once.
    Space complexity: O(H), where H is the height of the tree, due to the stack used for traversal. 
    In the worst case, H can be O(N for a skewed tree, leading to O(N) space complexity. 
    In a balanced tree, H is O(log N), leading to O(log N) space complexity.
*/

class Solution {
  public:
    vector<int> inOrder(Node* root) {
        // code here
       vector<int>res;
       stack<Node*>st;
       Node *curr = root;
       while(curr!=NULL || st.empty()==false)
       {
           while(curr!=NULL)
           {
               st.push(curr);
               curr = curr->left;
           }
           
           curr = st.top();
           st.pop();
           res.push_back(curr->data);
           curr = curr->right;
           
       }
       return res;
    }
};