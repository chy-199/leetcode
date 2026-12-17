//从叶节点开始的最小字符串
#include<iostream>
#include<algorithm>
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
    string ans;
    string path;
     string smallestFromLeaf(TreeNode* root) {
        help(root);
        return ans;
    }
    void help(TreeNode* root) {
        if(root==nullptr)return;
        path.push_back('a'+root->val);
        if(root->left==nullptr&&root->right==nullptr){
            reverse(path.begin(),path.end());
            if(path<ans||ans.empty()){
                ans=path;
            }
            reverse(path.begin(),path.end());
        }
        else{
            smallestFromLeaf(root->left);
            smallestFromLeaf(root->right);
        }
        path.pop_back();
    }
};