//Link : https://www.geeksforgeeks.org/problems/zigzag-tree-traversal/1
//problem : Zig-Zag Tree Traversal

/*
Key notes: Approach 1 : Using Queue and Stack
1. Using queue and stack to store the nodes in zig-zag order.
2. Using a boolean variable to keep track of the direction of traversal.
3. If the direction is left to right, we push the nodes into the result vector directly
4. If the direction is right to left, we push the nodes into a stack and then pop them into the result vector to maintain the order.
5. After processing each level, we toggle the direction for the next level.
Time and space complexity:
- Time: \(O(N)\), where \(N\) is the number of nodes in the tree, as we visit each node once.
- Auxiliary space: \(O(N)\) for the queue and stack in the worst case.

here, each nodes goes into the queue once and into the stack once, comes out of queue once and comes out of stack once, so for each node, time : 4*O(1) = O(1), for N nodes, time : O(N), and space : O(N) for queue and stack,
so the overall time complexity is linear with respect to the number of nodes in the tree.
*/


class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        // code here
        //approach 1 : using Queue and Stack 
        vector<int>res;
        if(root == NULL)
        {
            return res;
        }
        queue<Node*>q;
        stack<int>st;
        q.push(root);
        bool reverse = false;
        while(q.empty()==false)
        {
            int q_size = q.size();
            
            for(int i=0;i<q_size;i++)
            {
                Node *p = q.front();
                q.pop();
                if(reverse == false)
                {   
                    // take out nodes from queue and add to resultant vector
                    res.push_back(p->data);
                    
                }
                else
                {
                    st.push(p->data);
                }
                if(p->left!=NULL)
                {
                    q.push(p->left);
                }
                if(p->right!=NULL)
                {
                    q.push(p->right);
                }
                
            }
            
             while(st.empty()==false)
            {
                int top = st.top();
                st.pop();
                res.push_back(top);
            }
            
           
            reverse = !reverse;
        }
        return res;
    }
};

// Approach 2 : Using 2 stacks

/* 
    In this case, we use two stacks to store the nodes of the current level and the next level.
    1. We push the root node into the first stack.
    2. While either of the stacks is not empty, we process the nodes in the current stack and push their children into the other stack in the order that maintains the zig-zag pattern
    3. If we are processing the first stack, we push the left child first and then the right child into the second stack.
    4. If we are processing the second stack, we push the right child first and then the left child into the first stack.
    5. After processing all nodes in the current stack, we switch to the other stack for the next level
    6. We continue this process until both stacks are empty.
    Time and space complexity:
- Time: \(O(N)\), where \(N\) is the number of nodes in the tree, as we visit each node once.
- Auxiliary space: \(O(N)\) for the two stacks in the worst case.
Here, each node goes into the stack once and comes out of the stack once, so for each node, time : 2*O(1) = O(1), 
for N nodes, time : O(N), and space : O(N) for two stacks,

*/

class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        // code here
        //approach 1 : using Queue and Stack 
        vector<int>res;
        if(root == NULL)
        {
            return res;
        }
        
        stack<Node*>s1;
        stack<Node*>s2;
        s1.push(root);
        while(s1.empty()==false || s2.empty()==false)
        {
            while(s1.empty()==false)
            {
                // if s1 stack is not empty, 
                // take out top element and push to result vector
                // then push it's left node to s2 then it's right node s2
                //remember : left, right ( order is important)
                Node *top = s1.top();
                s1.pop();
                res.push_back(top->data);
                
                if(top->left!=NULL)
                {
                    s2.push(top->left);
                }
                if(top->right!=NULL)
                {
                    s2.push(top->right);
                }
                
            }
            while(s2.empty() == false)
            {
                //if s2 is not empty;
                // take out top element and push to result vector
                // then push it's right node to s1 then it's left node to s1
                // remember : right, left ( order is important );
                
                Node *top = s2.top();
                s2.pop();
                res.push_back(top->data);
                if(top->right!=NULL)
                {
                    s1.push(top->right);
                }
                if(top->left!=NULL)
                {
                    s1.push(top->left);
                }
                
            }
        }
        
        return res;
    }
};