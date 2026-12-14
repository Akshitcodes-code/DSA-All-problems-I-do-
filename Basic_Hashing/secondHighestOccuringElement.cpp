#include<bits/stdc++.h>
int secondMostFrequentElement(std::vector<int>& nums) {
        std::map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        std::vector<int> arr;
        int maxEle=-1, secMaxEle=-1;
        int maxFreq=0, secMaxFreq=0;
        for(auto it:mpp){
            int ele = it.first;
            int freq = it.second;
            if (freq > maxFreq){
                secMaxEle = maxEle;
                secMaxFreq = maxFreq;
                maxEle = ele;
                maxFreq = freq;
            } else if (freq > secMaxFreq && freq < maxFreq){
                secMaxEle = ele;
                secMaxFreq = freq;
            }
        }
        return secMaxEle;
    }
int main() {
    std::vector<int> nums = {4, 4, 5, 5, 6, 7};
    int result = secondMostFrequentElement(nums);
    std::cout << "The second most frequent element is: " << result << std::endl;
    return 0;
}