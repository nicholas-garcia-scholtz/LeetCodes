#include <vector>
#include <deque>  
    
// Definition for a binary tree node.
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
    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        if (!root) return std::vector<std::vector<int>>{};
        std::vector<std::vector<int>> ans;
        std::deque<TreeNode*> q;
        q.push_back(root);

        while (!q.empty()) {
            ans.emplace_back();
            int sz = q.size();
            for (int i = 0; i < sz; ++i) {
                TreeNode* curr = q.front();
                q.pop_front();
                ans.back().push_back(curr->val);
                if (curr->left) q.push_back(curr->left);
                if (curr->right) q.push_back(curr->right);
            }
        }
        return ans;
    }
};