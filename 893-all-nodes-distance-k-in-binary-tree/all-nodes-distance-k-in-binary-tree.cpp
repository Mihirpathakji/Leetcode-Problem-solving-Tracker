/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public: 

    TreeNode* preorder(TreeNode* root,unordered_map<TreeNode*,TreeNode*>&mp) {


        if(!root) {
            return NULL;
        }

        if(root->left) {
            mp[root->left] = root;
        }
        TreeNode* left = preorder(root->left,mp);

        if(root->right) {
            mp[root->right] = root;
        }

        TreeNode* right = preorder(root->right,mp);

        return NULL;    

    }  

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*,TreeNode*>mp;
        preorder(root,mp);
    
        queue<TreeNode*>q;
        unordered_map<TreeNode*,bool>visited;
        q.push(target);
        visited[target] = 1;
        visited[NULL] = 1;

        int curr_dist = 0;


        while(!q.empty()) {

            int size = q.size();
        
            if(curr_dist == k) {
                break;
            }

            curr_dist++;
            for(int i = 0;i < size;i++) {

                TreeNode* node = q.front();
                q.pop();

                visited[node] = 1;

                if(node->left && !visited[node->left]) {
                    q.push(node->left);
                    visited[node->left] = 1;
                }

                if(node->right && !visited[node->right]) {
                    q.push(node->right);
                    visited[node->right] = 1;
                }

                if(mp[node] && !visited[mp[node]]) {
                    q.push(mp[node]);
                    visited[mp[node]] =1;
                }

            }

        }   

        vector<int>ans;
        while(!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;

    }
    
};