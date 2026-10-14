//Link :https://www.geeksforgeeks.org/problems/postorder-traversal-iterative/1
//Leetcode : https://leetcode.com/problems/binary-tree-postorder-traversal/description/
//Problem Statement : Given a Binary Tree, find the iterative Postorder Traversal of it. (



/* Approach 1 : Using 2 stacks

How does this work?
Step 1: Start with the root in st1.
Step 2: Pop a node from st1 and push it into st2.
Step 3: Push its left child and then its right child into st1, if they exist.
Step 4: Once st1 is empty, pop all nodes from st2 into the result.
The first stack produces a reversed traversal order. The second stack reverses it again to give Left → Right → Root.

Complexity: Time \(O(N)\), auxiliary space \(O(N)\).

*/

class Solution {
  public:
    vector<int> postOrder(Node* root) {
        // code here
        vector<int>res;
        if(root==NULL)
            return res;
        stack<Node*>st1,st2;
        Node *curr = root;
        st1.push(root);
        while(st1.empty() ==false)
        {
            Node *top = st1.top();
            st1.pop();

            st2.push(top);
            if(top->left!=NULL)
            {
                st1.push(top->left);
            }
            if(top->right!=NULL)
            {
                st1.push(top->right);
            }
        }
        while(st2.empty()==false)
        {
            Node *top = st2.top();
            st2.pop();

            res.push_back(top->data);
        }
        return res;
    }
};


/*  
    Approach 2 : Using 1 stack
    */



vector<int> postorderTraversal(Node* root)
{
    vector<int> res;
    stack<Node*> st;

    Node* curr = root;
    Node* lastVisited = NULL;

    while(curr != NULL || !st.empty())
    {
        if(curr != NULL)
        {
            st.push(curr);
            curr = curr->left;
        }
        else
        {
            Node* node = st.top();

            if(node->right != NULL &&
               lastVisited != node->right)
            {
                curr = node->right;
            }
            else
            {
                res.push_back(node->data);
                lastVisited = node;
                st.pop();
            }
        }
    }

    return res;
}
