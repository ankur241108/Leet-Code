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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==nullptr){
            return ans;
        }

        queue<TreeNode*>q;
        q.push(root);
             int cnt=0;
        while(!q.empty()){
           

            vector<int>level;
            int n=q.size();
            for(int i=0;i<n;i++){

                TreeNode*node=q.front();
                q.pop();
               

                 if(node->left!=nullptr){
                        q.push(node->left);
                    }
                    if(node->right!=nullptr){
                        q.push(node->right);
                    }
                 level.push_back(node->val);
            }
            if(cnt%2!=0){
                int j=level.size()-1;
                int i=0;
                while(i<j){
                    swap(level[i],level[j]);
                    i++;
                    j--;
                }

                
            }
            ans.push_back(level);
            cnt++;
        }
        return ans;
    }
};