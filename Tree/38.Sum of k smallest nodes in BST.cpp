//Link: https://www.geeksforgeeks.org/problems/sum-of-k-smallest-elements-in-bst3029/1

//Problem:Sum of k Smallest in BST

//Code :

void inorder(Node *root, int &count, int k,int &sum)
    {
        if(root == NULL || count>=k)
            return;
        
        inorder(root->left,count,k,sum);
        
        if(count>=k)
        {
            // if count =k, means k elements already processed.. 
            return ;
        }
            
        sum = sum + root->data;
        count++;
        
        inorder(root->right,count,k,sum);
        
    }
    
    int sum(Node* root, int k) {
        // code here
        
        int count = 0;
        int sum = 0;
        
        inorder(root,count,k,sum);
        
        return sum;
    }