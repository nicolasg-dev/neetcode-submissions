class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.size() <= 1) return false;

        unordered_map<int, int> map;

        for (int i = 0; i < nums.size(); i++){
            if (map.count(nums[i])) return true;

            map.insert({nums[i], i});
        }
        return false;
    }
};