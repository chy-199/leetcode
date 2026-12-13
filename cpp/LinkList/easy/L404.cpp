//左叶子之和
#include<iostream>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root){
        if(root==nullptr||root->left==nullptr&&root->right==nullptr)return 0;
        int sum=0;
        sumLeftLeaves(root,sum);
        return sum;
    }
    int sumLeftLeaves(TreeNode* root,int &sum) {
        if(root==nullptr)return 0;
        if(root->right==nullptr&&root->left==nullptr){
            return root->val;
        }
        sum+=sumLeftLeaves(root->left,sum);
        sumLeftLeaves(root->right,sum);
        return 0;
    }
};