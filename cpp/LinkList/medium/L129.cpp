//求根节点到叶节点数字之和
#include<iostream>
#include<vector>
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
    int sumNumbers(TreeNode* root) {
        return help(root,0);
    }
    int help(TreeNode* root,int total){
        if(root==nullptr)return 0;
        total=total*10+root->val;
        if(root->left==nullptr&&root->right==nullptr){
            return total;
        }
        return help(root->left,total)+help(root->right,total);
    }
};