#include <vector>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> hash;
        int n;

        for (int i = 0; i < nums.size(); i++){
            n = target - nums[i];
            if (hash.count(n)){
                auto it = hash.find(n);
                return {it->second, i};
            }
            
            hash.insert({nums[i], i}); // Insere na hash Val : Index
        }
        return {};
    }
};
