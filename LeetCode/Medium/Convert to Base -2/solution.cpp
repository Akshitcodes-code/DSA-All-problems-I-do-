class Solution {
public:
    string baseNeg2(int n) {
        if (n == 0) return "0";
        
        string str = "";
        while (n != 0) {
            int remain = n % -2;
            n = n / -2;
            
            if (remain < 0) {
                remain += 2;
                n += 1;
            }
            
            str.insert(0, to_string(remain));
        }
        
        return str;
    }
};