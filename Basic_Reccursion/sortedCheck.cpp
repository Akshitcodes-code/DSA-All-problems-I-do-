class Solution{	
	public:
		bool isSorted(vector<int>& nums){
            int n = nums.size();
            if (n <=1) return true;
            return sorted(nums,n,0);
		}
        bool sorted(vector<int>& nums,int n,int start){
            if (start == n-1) return true;

            if (nums[start] <= nums[start+1]){
                return sorted(nums,n,start+1);
            }

            return false;

        }
};