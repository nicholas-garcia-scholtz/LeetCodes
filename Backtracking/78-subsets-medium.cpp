#include <vector>

using std::vector;

class Solution {
private:
    void backtrack(vector<vector<int>>& ans, vector<int>& curr, vector<int>& nums, int idx) {
        ans.emplace_back(curr);
        for (int i = idx; i < nums.size(); ++i) {
            curr.emplace_back(nums[i]);
            backtrack(ans, curr, nums, i + 1);
            curr.pop_back();
        }
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(ans, curr, nums, 0);
        return ans;
    }
};
