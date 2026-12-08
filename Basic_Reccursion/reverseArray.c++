#include<bits/stdc++.h>

class Solution{	
	public:
		std::vector<int> reverseArray(std::vector<int>& nums){
            int right,left;
            right=size(nums)-1;
            left = 0;
            return reversearr(nums,right,left);			
		}
        std::vector<int> reversearr(std::vector<int>& nums,int right,int left){
            if(right<=left) return nums;

            std::swap(nums[right],nums[left]);

            return reversearr(nums,right-1,left+1);
        }
};