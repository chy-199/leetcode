//叶子相似的树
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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> nums1;
        vector<int> nums2;
        traverse(nums1,root1);
        traverse(nums2,root2);
        if(nums1.size()!=nums2.size())return false;
        for(int i=0;i<nums1.size();i++){
            if(nums1[i]!=nums2[i])return false;
        }
        return true;

    }
    void traverse(vector<int> &ans,TreeNode* root){
        if(root==nullptr)return;
        if(root->left==nullptr&&root->right==nullptr){
            ans.push_back(root->val);
            return;
        }
        traverse(ans,root->left);
        traverse(ans,root->right);
    }
};