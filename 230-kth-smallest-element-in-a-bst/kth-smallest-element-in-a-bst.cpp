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

    TreeNode* inorder_traverse(TreeNode* root,int k,int& count) {

        if(root == NULL) {
            return NULL;
        }
    
        TreeNode* left = inorder_traverse(root->left,k,count);

        if(left) {
            return left;
        }

        count++;

        if(count == k) {
            return root;
        }

        TreeNode* right = inorder_traverse(root->right,k,count);

        if(right) {
            return right;
        }

        return NULL;
    }

    int kthSmallest(TreeNode* root, int k) {

        int count = 0;

        TreeNode* result = NULL;
        if(result = inorder_traverse(root,k,count)) return result->val;

        return -1;

    }
};