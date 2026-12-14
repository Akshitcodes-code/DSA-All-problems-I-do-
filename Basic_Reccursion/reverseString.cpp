#include<bits/stdc++.h>

class Solution {
public:
    std::vector<char> reverseString(std::vector<char>& s) {
    
        rev(s, 0, s.size() - 1);
        return s;
    }

    void rev(std::vector<char>& s, int left, int right) {
        if (left >= right) {
            return;
        }

        std::swap(s[left], s[right]);
        

        rev(s, left + 1, right - 1);
    }
};
