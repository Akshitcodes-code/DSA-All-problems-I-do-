#include<bits/stdc++.h>

int sumHighestAndLowestFrequency(std::vector<int>& nums) {
    std::map<int,int> mpp;
    for (int i = 0; i < nums.size(); i++){
        mpp[nums[i]]++;
    }

    int maxele = mpp.begin()->first,minele = mpp.begin()->first;
    int maxFre = mpp.begin()->second,minfreq = mpp.begin()->second;
    for(auto it:mpp){
        int freq = it.first;
        int ele = it.second;
        if(freq > maxFre){
            maxele = ele;
            maxFre = freq;
        } else if(minfreq > freq){
            minele = ele;
            minfreq = freq;
        }
    }

    return maxFre+minfreq;
}