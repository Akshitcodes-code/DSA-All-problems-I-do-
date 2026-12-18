class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {
        for(int i = 0; i<nums.size()-1; i++){
            int iMin = i;
            for (int j = i+1 ; j<nums.size();j++){
                if(nums[iMin]>nums[j]){
                    iMin = j;
                }
            }

            if(iMin != i){
                swap(nums[i],nums[iMin]);
            }
        }
        return nums;
    }
};
