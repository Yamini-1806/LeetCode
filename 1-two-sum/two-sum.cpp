class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> idx;
        for(int i=0;i<nums.size();i++){
            int req=target-nums[i];
            if(idx.count(req)) return {idx[req],i};
            idx[nums[i]]=i;
        }
        return {};
    }
};