class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty()) return 0;
        
        unordered_set<int> seen;



        nums.erase(remove_if(nums.begin(), nums.end(), [&](int x) {
        return !seen.insert(x).second;
        }), nums.end());

        
        return nums.size();
    }
};