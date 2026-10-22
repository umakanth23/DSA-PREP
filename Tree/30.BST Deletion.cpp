//Link: https://www.geeksforgeeks.org/problems/delete-a-node-from-bst/1

//Problem : BST Deletion

class Solution {
  public:
        
    Node *getSuccessor(Node* root)
    {
        Node *curr = root;
        while(curr!=NULL && curr->left!=NULL)
        {
            curr = curr->left;
        }
        return curr;
    }
    
    Node* delNode(Node* root, int x) {
        // code here
        
        if(root == NULL)
            return root;
        
        if(root->data<x)
        {
            root->right = delNode(root->right,x);
        }
        else
        {
            if(root->data>x)
            {
                root->left = delNode(root->left,x);
            }
            else
            {
                if(root->right==NULL)
                {   
                    Node *temp = root->left;
                    delete root;
                    return temp;
                }
                else
                {
                    if(root->left==NULL)
                    {
                        Node *temp = root->right;
                        delete root;
                        return temp;
                    }
                    else
                    {
                        // if both left and right are not NULL then,
                        // we have to find inOrder successor.
                        Node *succ = getSuccessor(root->right);
                        root->data = succ->data;
                        root->right = delNode(root->right,succ->data);
                    }
                }
            }
        }
        return root;
    }
};
