// Last updated: 12/22/2026, 5:35:00 PM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i=0; i<nums.size(); i++){
        int need= target-nums[i];
        auto it= seen.find(need);
        
        if (it!= seen.end()){
            return { it-> second, i};

        }   seen[nums[i]]= i;
    }
    return{};
    }
};