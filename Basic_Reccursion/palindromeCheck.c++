#include<bits/stdc++.h>

class Solution{	
	public:		
		bool palindromeCheck(std::string& s){
            int right,left;
            right=s.length()-1;
            left=0;

            if(ispalindromeCheck(s,left,right)) return true;
            return false;

		}
        bool ispalindromeCheck(std::string& s,int left,int right){
            if(right<=left) return true;

            if (s[left]!=s[right]){
                return false;
            }

            return ispalindromeCheck(s,left+1,right-1);
        }
};