//二叉树的最小深度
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
    int minDepth(TreeNode* root) {
     if(root==nullptr)return 0;
     int left=minDepth(root->left)+1;
     int right=minDepth(root->right)+1;
     if(root->left==nullptr)return right;
     if(root->right==nullptr)return left;
     if(left<right)return left;
     else return right;
    }
};