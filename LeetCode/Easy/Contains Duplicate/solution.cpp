class Solution {
public:
    bool containsDuplicate(std::vector<int>& nums) {
        if(nums.empty()) return false;
        std::unordered_map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }

        for(auto it:mpp){
            if(it.second>1) return true;
        }

        return false;

        
    }
};