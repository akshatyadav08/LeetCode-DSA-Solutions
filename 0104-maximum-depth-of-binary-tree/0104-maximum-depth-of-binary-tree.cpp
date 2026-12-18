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
//  METHOD->1
// class Solution {
// public:
//     int maxDepth(TreeNode* root) {
//         if (root == nullptr) return 0;

//     queue<TreeNode*> q;
//     q.push(root);
//     int depth = 0;

//     while (!q.empty()) {
//         int size = q.size();
//         depth++;

//         for (int i = 0; i < size; i++) {
//             TreeNode* node = q.front();
//             q.pop();

//             if (node->left != nullptr) q.push(node->left);
//             if (node->right != nullptr) q.push(node->right);
//         }
        
//     }
//     return depth;
//     }
// };
// METHOD->2(USING RECURSIVE TRAVERSAL LAST WAS LEVEL ORDER TRAVRESAL)
class Solution {
public:
    int maxDepth(TreeNode* root) {

        if (root == nullptr) return 0;

        int lh = maxDepth(root->left);
        int rh = maxDepth(root->right);

        return 1 + max(lh, rh);
    }
};


