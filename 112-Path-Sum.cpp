
class Solution {
public:
    bool check(TreeNode* root, int targetSum) {

        if(root == nullptr){
            return false;
        }

        targetSum -= root->val;

        // Check whether current node is a leaf
        if(root->left == nullptr && root->right == nullptr){
            return targetSum == 0;
        }

        return check(root->left, targetSum) ||
               check(root->right, targetSum);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return check(root, targetSum);
    }
};
