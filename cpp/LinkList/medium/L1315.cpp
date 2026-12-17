//祖父节点值为偶数的节点和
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
    int sumEvenGrandparent(TreeNode* root) {
        return help(root,1,root->val);
    }
    int help(TreeNode* root,int grandfather,int father){
        if(root==nullptr)return 0;
        if(grandfather%2==0){
            return root->val+help(root->left,father,root->val)+help(root->right,father,root->val);
        }
        else{
            return help(root->left,father,root->val)+help(root->right,father,root->val);
        }
    }
    
};