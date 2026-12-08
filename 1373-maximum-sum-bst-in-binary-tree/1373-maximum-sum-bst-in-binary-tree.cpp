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

    vector<int> solve(TreeNode* root){
        if(root==NULL){
            return {1,INT_MAX,INT_MIN,0};
        }
        vector<int>temp1=solve(root->left);
        vector<int>temp2=solve(root->right);
        vector<int>cur(4,0);

        if(temp1[0]==1 && temp2[0]==1 && root->val>temp1[2] && root->val<temp2[1]){
            cur[0]=1;
            cur[1]=min(root->val,temp1[1]);
            cur[2]=max(root->val,temp2[2]);
            cur[3]=temp1[3]+temp2[3]+root->val;
            ans=max(ans,cur[3]);
        }
        return cur;
    }

    int maxSumBST(TreeNode* root) {
        solve(root);
        return ans;
    }
};