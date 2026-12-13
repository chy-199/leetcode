#include<iostream>
//二叉树中第二小的节点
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
    int findSecondMinimumValue(TreeNode* root) {
       long ans=LONG_MAX;
       int min=root->val;
       findMIn(root,ans,min);
       if(ans==LONG_MAX)return -1;
        return ans;
    }
    void findMIn(TreeNode* root,long &ans,int min){
        if(root==nullptr)return;
        findMIn(root->left,ans,min);
        findMIn(root->right,ans,min);
        if(root->val>ans)return;
        if(root->val<ans&&min!=root->val)ans=root->val;
    }
};