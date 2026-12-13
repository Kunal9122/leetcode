/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int ans=0;
    void helper(TreeNode* root,string str){
        if(!root) return;
        int r=root->val;
        str+=(to_string(r));
        if(!root->left && !root->right){
            int k=stoi(str);
            ans+=k;
            return;
        } 
        helper(root->left,str);
        helper(root->right,str);
    }
    int sumNumbers(TreeNode* root) {
        helper(root,"");
        return ans;
    }
};