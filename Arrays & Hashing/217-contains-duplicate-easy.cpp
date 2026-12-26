#include <vector>
#include <unordered_set>

class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> mp;

        for (int& num : nums) { 
            auto [it, inserted] = mp.emplace(num);
            if (!inserted) return true;
        }
        
        return false;
    }
};