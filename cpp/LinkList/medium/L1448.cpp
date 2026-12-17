//统计二叉树中好节点的数目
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
    int goodNodes(TreeNode* root) {
        return help(root,root->val);
    }
    int help(TreeNode* root,int max){
        if(root==nullptr)return 0;
        if(root->val>=max){
            return help(root->left,root->val)+help(root->right,root->val)+1;
        }
        else{
            return help(root->left,max)+help(root->right,max);
        }
    }
};