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
private:
    int count = 0;
    int ans = -1;

    void inorder(TreeNode* root, int k) {

        if(root == NULL || count >= k) {
            return;
        }

        // Left
        inorder(root->left, k);

        // Root
        if(count >= k) return;

        count++;

        if(count == k) {
            ans = root->val;
            return;
        }

        // Right
        inorder(root->right, k);
    }

public:
    int kthSmallest(TreeNode* root, int k) {

        inorder(root, k);

        return ans;
    }
};