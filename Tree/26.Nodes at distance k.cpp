//Link : https://www.geeksforgeeks.org/problems/k-distance-from-root/1
//Problem : Nodes at K Distance from Root

class Solution {
  public:
    void build(Node*root, int d,int k,vector<int>&res)
    {
        if(root == NULL)
            return ;;
        if(d == k)
        {
            res.push_back(root->data);
            return ;
        }
        build(root->left,d+1,k,res);
        build(root->right,d+1,k,res);
    }
    vector<int> kdistance(Node *root, int k) {
        // code here
        
        vector<int>res;
        if(root ==NULL)
        {
            return res;
        }
        build(root, 0,k,res);
        return res;
    }
};