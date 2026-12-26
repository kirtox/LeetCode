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

#include <climits>

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return isValid(root, LLONG_MIN, LLONG_MAX);
    }

    bool isValid(TreeNode* node, long left_boundary, long right_boundary){
        if (node == NULL){
            return true;
        }
        if (!((left_boundary < node->val) && (node->val < right_boundary))){
            return false;
        }

        return isValid(node->left, left_boundary, node->val) && isValid(node->right, node->val, right_boundary);
    }
};

// O(n) time complexity, O(h) space complexity